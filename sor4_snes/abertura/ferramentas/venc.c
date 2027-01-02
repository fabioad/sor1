// Codificador de video para o MSU-1: 256x160, 4 bits, 8 paletas proprias por quadro, todos os 640 tiles novos em cada quadro.
// As paletas partem das do quadro anterior (menos nos cortes), para a imagem nao cintilar. A cor 0 e preto em todas.
// uso: venc quadros.rgb saida.bin recon.rgb [pontilhado]
// quadro na saida: mapa (1280), tiles (20480), cores (256) = 22016 bytes, na ordem em que o player le
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <float.h>
#define CW 32
#define CH 20
#define NC (CW*CH)
#define TQ (256*160*3)
typedef unsigned char u8;typedef unsigned short u16;
static const float WT[3]={1.05f,1.40f,0.75f};
static const int bay[8][8]={{0,32,8,40,2,34,10,42},{48,16,56,24,50,18,58,26},{12,44,4,36,14,46,6,38},{60,28,52,20,62,30,54,22},{3,35,11,43,1,33,9,41},{51,19,59,27,49,17,57,25},{15,47,7,39,13,45,5,37},{63,31,55,23,61,29,53,21}};
static float T[NC][64][3],P[8][16][3],G[8][16][3];static u16 W[8][16];static int as[NC];static unsigned sem=7;
static int rnd(int n){return rand_r(&sem)%n;}
static inline int perto(const float*p,float pl[16][3],float*e){float d[16];for(int k=0;k<16;k++){float a=p[0]-pl[k][0],g=p[1]-pl[k][1],c=p[2]-pl[k][2];d[k]=a*a+g*g+c*c;}
  int b=0;for(int k=1;k<16;k++)if(d[k]<d[b])b=k;*e=d[b];return b;}
static void escolhe(float pl[8][16][3]){
  #pragma omp parallel for schedule(static)
  for(int i=0;i<NC;i++){float be=FLT_MAX;int bp=0;for(int k=0;k<8;k++){int q=(as[i]+k)&7;float s=0,e;for(int p=0;p<64&&s<be;p++){perto(T[i][p],pl[q],&e);s+=e;}if(s<be){be=s;bp=q;}}as[i]=bp;}}
static void semeia(void){ // corte de cena: k-means++ nas medias dos tiles e depois nas cores de cada grupo
  static float m[NC][3],c[8][3],dm[NC];
  for(int i=0;i<NC;i++){m[i][0]=m[i][1]=m[i][2]=0;for(int p=0;p<64;p++)for(int k=0;k<3;k++)m[i][k]+=T[i][p][k]/64;dm[i]=FLT_MAX;}
  memcpy(c[0],m[rnd(NC)],12);
  for(int k=1;k<8;k++){double s=0;for(int i=0;i<NC;i++){float d=0;for(int q=0;q<3;q++)d+=(m[i][q]-c[k-1][q])*(m[i][q]-c[k-1][q]);if(d<dm[i])dm[i]=d;s+=dm[i];}
    double t=s*rnd(10000)/10000.;int i=0;for(;i<NC-1&&t>dm[i];i++)t-=dm[i];memcpy(c[k],m[i],12);}
  for(int it=0;it<10;it++){double su[8][4]={{0}};for(int i=0;i<NC;i++){float b=FLT_MAX;for(int k=0;k<8;k++){float d=0;for(int q=0;q<3;q++)d+=(m[i][q]-c[k][q])*(m[i][q]-c[k][q]);if(d<b){b=d;as[i]=k;}}for(int q=0;q<3;q++)su[as[i]][q]+=m[i][q];su[as[i]][3]++;}
    for(int k=0;k<8;k++)if(su[k][3])for(int q=0;q<3;q++)c[k][q]=su[k][q]/su[k][3];}
  for(int k=0;k<8;k++){int L[NC],n=0;for(int i=0;i<NC;i++)if(as[i]==k)L[n++]=i;if(!n)for(;n<NC;n++)L[n]=n;
    enum{C=3000};static float px[C][3],d[C];for(int i=0;i<C;i++){memcpy(px[i],T[L[rnd(n)]][rnd(64)],12);d[i]=px[i][0]*px[i][0]+px[i][1]*px[i][1]+px[i][2]*px[i][2];}
    for(int q=1;q<16;q++){double s=0;for(int i=0;i<C;i++)s+=d[i];double t=s*rnd(10000)/10000.;int i=0;for(;i<C-1&&t>d[i];i++)t-=d[i];memcpy(P[k][q],px[i],12);
      for(i=0;i<C;i++){float e=0;for(int z=0;z<3;z++)e+=(px[i][z]-P[k][q][z])*(px[i][z]-P[k][q][z]);if(e<d[i])d[i]=e;}}}}
static void arruma(int voltas){
  for(int it=0;it<voltas;it++){escolhe(P);double su[8][16][4];memset(su,0,sizeof su);
    #pragma omp parallel for reduction(+:su[:8][:16][:4])
    for(int i=0;i<NC;i++)for(int p=0;p<64;p++){float e;int q=perto(T[i][p],P[as[i]],&e);for(int k=0;k<3;k++)su[as[i]][q][k]+=T[i][p][k];su[as[i]][q][3]++;}
    for(int k=0;k<8;k++)for(int q=1;q<16;q++){if(su[k][q][3]>0)for(int z=0;z<3;z++)P[k][q][z]=su[k][q][z]/su[k][q][3];
      else{int i=rnd(NC);for(int z=0;z<200&&as[i]!=k;z++)i=rnd(NC);memcpy(P[k][q],T[i][rnd(64)],12);}}}}
int main(int c,char**v){
  FILE*f=fopen(v[1],"rb"),*o=fopen(v[2],"wb"),*r=fopen(v[3],"wb");float DA=c>4?atof(v[4]):7;static u8 b[TQ],an[TQ],rc[TQ];int n=0;double se=0;
  while(fread(b,1,TQ,f)==TQ){
    double dif=0;for(int i=0;i<TQ;i++)dif+=abs(b[i]-an[i]);dif/=TQ;memcpy(an,b,TQ);
    for(int i=0;i<NC;i++)for(int p=0;p<64;p++)for(int k=0;k<3;k++)T[i][p][k]=b[(((i/CW*8+p/8)*256)+i%CW*8+p%8)*3+k]*WT[k];
    int corte=!n||dif>24;if(corte){semeia();arruma(14);}else arruma(4);
    for(int k=0;k<8;k++){W[k][0]=0;for(int q=0;q<16;q++){int w[3];for(int z=0;z<3;z++){float x=q?P[k][q][z]/WT[z]*31/255:0;int a=(W[k][q]>>(5*z))&31;
        w[z]=!corte&&fabsf(x-a)<.62f?a:lrintf(x);if(w[z]<0)w[z]=0;if(w[z]>31)w[z]=31;G[k][q][z]=((w[z]<<3)|(w[z]>>2))*WT[z];}W[k][q]=w[0]|w[1]<<5|w[2]<<10;}}
    escolhe(G);static u16 mp[NC];static u8 tl[NC][32];memset(tl,0,sizeof tl);
    #pragma omp parallel for reduction(+:se)
    for(int i=0;i<NC;i++){int k=as[i];mp[i]=i|k<<10;for(int p=0;p<64;p++){float x[3],e;int y=p/8,h=p%8;float d=(bay[y][h]/63.f-.5f)*DA;for(int z=0;z<3;z++)x[z]=T[i][p][z]+(T[i][p][1]>6?d*WT[z]:0);
        int q=perto(x,G[k],&e);for(int z=0;z<3;z++){float t=G[k][q][z]/WT[z],g=T[i][p][z]/WT[z]-t;se+=g*g;rc[(((i/CW*8+y)*256)+i%CW*8+h)*3+z]=t;}
        if(q&1)tl[i][y*2]|=128>>h;if(q&2)tl[i][y*2+1]|=128>>h;if(q&4)tl[i][16+y*2]|=128>>h;if(q&8)tl[i][17+y*2]|=128>>h;}}
    fwrite(mp,2,NC,o);fwrite(tl,1,sizeof tl,o);fwrite(W,2,128,o);fwrite(rc,1,TQ,r);n++;}
  printf("%d quadros, PSNR %.2f dB\n",n,10*log10(255.*255/(se/((double)n*TQ))));return 0;}
