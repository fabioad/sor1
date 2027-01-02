// Compressor das cenas: LZ de palavras de 16 bits, analise otima. O descompressor esta em src/nucleo.asm (abre_lz).
// Fluxo: byte T; literais = T>>4 (15: mais um byte, 255 continua), depois as palavras literais; comprimento = (T&15)+1 (16: idem),
// depois a distancia em palavras (16 bits; 0 = fim do fluxo).
// gcc -O3 -shared -fPIC -o liblz.so lz.c
#include <stdlib.h>
#include <string.h>
typedef unsigned short u16;typedef unsigned char u8;
static int ext(int n,int b){return n<b?0:1+(n-b)/255;}
int lz(const u16*s,int n,u8*o){
    int *c=malloc((n+1)*4*16),*ml=malloc((n+1)*4),*md=malloc((n+1)*4);
    int *cab=malloc(65536*4),*ant=malloc((n+1)*4);memset(cab,255,65536*4);
    // maior repeticao em cada posicao (e a menor distancia dela)
    for(int i=0;i<n;i++){int b=0,d=0;for(int j=cab[s[i]];j>=0;j=ant[j]){int k=1;while(i+k<n&&s[j+k]==s[i+k])k++;if(k>b){b=k;d=i-j;}}ml[i]=b;md[i]=d;ant[i]=cab[s[i]];cab[s[i]]=i;}
    // custo de tras para a frente: A[i] = melhor a partir de i logo depois de uma copia; escolhe literais e copia
    int *A=malloc((n+1)*4),*L=malloc((n+1)*4),*M=malloc((n+1)*4);
    // P[i] = melhor copia comecando em i: custo 2 (distancia) + ext + A[i+len]
    int *P=malloc((n+1)*4),*PL=malloc((n+1)*4);
    A[n]=3;L[n]=0;M[n]=0;P[n]=2;PL[n]=0;       // fim: T + distancia 0
    for(int i=n-1;i>=0;i--){
        P[i]=1<<29;PL[i]=0;for(int k=1;k<=ml[i];k++){int v=2+ext(k-1,15)+A[i+k];if(v<P[i]){P[i]=v;PL[i]=k;}}
        A[i]=1<<29;int lim=n-i;if(lim>3000)lim=3000;
        for(int q=0;q<=lim;q++){int v=1+ext(q,15)+2*q+P[i+q];if(v<A[i]){A[i]=v;L[i]=q;}if(2*q>A[i])break;}
    }
    int i=0,p=0;
    while(1){int q=L[i],k=PL[i+q],e=i+q==n;int x=e?0:k-1;o[p++]=(q<15?q:15)<<4|(x<15?x:15);
        if(q>=15){int z=q-15;while(z>=255){o[p++]=255;z-=255;}o[p++]=z;}
        memcpy(o+p,s+i,2*q);p+=2*q;i+=q;
        if(x>=15){int z=x-15;while(z>=255){o[p++]=255;z-=255;}o[p++]=z;}
        int d=e?0:md[i];o[p++]=d;o[p++]=d>>8;if(e)break;i+=k;}
    free(c);free(ml);free(md);free(cab);free(ant);free(A);free(L);free(M);free(P);free(PL);return p;}
