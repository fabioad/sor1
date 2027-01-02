// Reducao de cores e de tiles de um cenario. gcc -O3 -march=native -shared -fPIC -o libtiles.so tiles.c -lm
// T: N tiles de 64 pontos em OKLab (croma ja pesado); A: 1 = opaco. Cada paleta j (15 cores) vale nas colunas c0[j] a c1[j].
#include <stdlib.h>
#include <string.h>
#include <math.h>
typedef float f;
static unsigned long long s_=88172645463325252ULL;static unsigned rn(void){s_^=s_<<13;s_^=s_>>7;s_^=s_<<17;return s_>>16;}
static f err(const f*t,const unsigned char*a,const f*p,unsigned char*ix){
    f e=0;f X[15],Y[15],Z[15];for(int k=0;k<15;k++){X[k]=p[3*k];Y[k]=p[3*k+1];Z[k]=p[3*k+2];}
    for(int i=0;i<64;i++){
        if(!a[i]){if(ix)ix[i]=0;continue;}
        f d[15],x=t[3*i],y=t[3*i+1],z=t[3*i+2];
        for(int k=0;k<15;k++)d[k]=(X[k]-x)*(X[k]-x)+(Y[k]-y)*(Y[k]-y)+(Z[k]-z)*(Z[k]-z);
        int b=0;for(int k=1;k<15;k++)if(d[k]<d[b])b=k;
        e+=d[b];if(ix)ix[i]=b+1;
    }
    return e;
}
static void kmed(const f*X,int n,f*C,int it,int ini){
    if(n<1)return;
    if(ini){                                  // k-means++
        f*d=malloc(n*sizeof(f));for(int i=0;i<n;i++)d[i]=1e9;
        int q=rn()%n;
        for(int k=0;k<15;k++){memcpy(C+3*k,X+3*q,12);double s=0;for(int i=0;i<n;i++){f e=0;for(int c=0;c<3;c++){f v=X[3*i+c]-C[3*k+c];e+=v*v;}if(e<d[i])d[i]=e;s+=d[i];}
            double r=s*(rn()%65536)/65536;q=n-1;for(int i=0;i<n;i++){r-=d[i];if(r<=0){q=i;break;}}}
        free(d);
    }
    for(int t=0;t<it;t++){
        double S[45]={0};int N[15]={0};f pior=-1;int ip=0;
        for(int i=0;i<n;i++){int b=0;f bd=1e9;for(int k=0;k<15;k++){f e=0;for(int c=0;c<3;c++){f v=X[3*i+c]-C[3*k+c];e+=v*v;}if(e<bd){bd=e;b=k;}}N[b]++;for(int c=0;c<3;c++)S[3*b+c]+=X[3*i+c];if(bd>pior){pior=bd;ip=i;}}
        for(int k=0;k<15;k++)if(N[k])for(int c=0;c<3;c++)C[3*k+c]=S[3*k+c]/N[k];else{memcpy(C+3*k,X+3*ip,12);}
    }
}
#define CAP 24000
static int junta(const f*T,const unsigned char*A,const int*L,int n,f*X){
    int tot=0;for(int i=0;i<n;i++)for(int k=0;k<64;k++)tot+=A[L[i]*64+k];
    int m=0;double passo=tot>CAP?(double)tot/CAP:1,pr=0;int j=0;
    for(int i=0;i<n;i++)for(int k=0;k<64;k++)if(A[L[i]*64+k]){if(j>=pr&&m<CAP){memcpy(X+3*m,T+(L[i]*64+k)*3,12);m++;pr+=passo;}j++;}
    return m;
}
void paletas(int N,const f*T,const unsigned char*A,const int*col,int P,const int*c0,const int*c1,int its,f*pal,int*q,f*e){
    f*X=malloc(CAP*12+64);int*L=malloc(N*4);char*ok=calloc(P,1);int*vz=malloc(N*4);int nu=0;
    for(int i=0;i<N;i++){e[i]=1e9;q[i]=-1;int s=0;for(int k=0;k<64;k++)s+=A[i*64+k];vz[i]=s;if(s)nu++;}
    f*md=calloc(N,24);for(int i=0;i<N;i++)if(vz[i]){f*m=md+6*i;for(int k=0;k<64;k++)if(A[i*64+k])for(int c=0;c<3;c++){f v=T[(i*64+k)*3+c];m[c]+=v;m[3+c]+=v*v;}for(int c=0;c<3;c++){m[c]/=vz[i];f v=m[3+c]/vz[i]-m[c]*m[c];m[3+c]=sqrtf(v>0?v:0);}}
    for(int j=0;j<P;j++){                     // comeca pelos tiles pior atendidos do trecho
        int b=-1;double s=0;for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j])s+=e[i]>1e8?1:e[i];
        double r=s*((rn()%60000)+2000)/65536;for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j]){r-=e[i]>1e8?1:e[i];b=i;if(r<=0)break;}
        if(b<0){for(int k=0;k<45;k++)pal[45*j+k]=0;continue;}
        f lim=0;int n=0;for(lim=.0004;n<60&&lim<4;lim*=1.6){n=0;for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j]){f d=0;for(int c=0;c<6;c++){f v=md[6*i+c]-md[6*b+c];d+=v*v;}if(d<lim)L[n++]=i;}}
        int m=junta(T,A,L,n,X);kmed(X,m,pal+45*j,6,1);
        for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j]){f v=err(T+i*192,A+i*64,pal+45*j,0);if(v<e[i]){e[i]=v;q[i]=j;}}
    }
    for(int t=0;t<its;t++){
        for(int j=0;j<P;j++){
            int n=0;for(int i=0;i<N;i++)if(q[i]==j)L[n++]=i;
            if(n<3){                           // paleta sem uso: recomeca nos piores tiles do trecho
                f w=0;for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j]&&e[i]>w)w=e[i];
                n=0;for(int i=0;i<N;i++)if(vz[i]&&col[i]>=c0[j]&&col[i]<=c1[j]&&e[i]>w*.5f)L[n++]=i;
                int m=junta(T,A,L,n,X);kmed(X,m,pal+45*j,8,1);continue;
            }
            int m=junta(T,A,L,n,X);kmed(X,m,pal+45*j,t<its-1?4:14,0);
        }
        #pragma omp parallel for schedule(static)
        for(int i=0;i<N;i++){e[i]=1e9;q[i]=-1;if(!vz[i])continue;for(int j=0;j<P;j++)if(col[i]>=c0[j]&&col[i]<=c1[j]){f v=err(T+i*192,A+i*64,pal+45*j,0);if(v<e[i]){e[i]=v;q[i]=j;}}}
    }
    free(X);free(L);free(ok);free(vz);free(md);
}
void indices(int N,const f*T,const unsigned char*A,const int*q,const f*pal,unsigned char*I){
    for(int i=0;i<N;i++)if(q[i]<0)memset(I+64*i,0,64);else err(T+i*192,A+i*64,pal+45*q[i],I+64*i);
}
// Dicionario: une tiles da mesma paleta cuja troca custa ate lim (erro medio por ponto). d[i] = entrada; rep: indices das entradas. Devolve o total.
static f dist(const f*t,const unsigned char*a,const unsigned char*r,const f*p,f lim){
    f e=0;for(int k=0;k<8;k++){for(int j=0;j<8;j++){int o=k*8+j;if((r[o]>0)!=(a[o]>0)){e+=.05f;continue;}if(!a[o])continue;const f*c=p+3*(r[o]-1),*x=t+3*o;e+=(c[0]-x[0])*(c[0]-x[0])+(c[1]-x[1])*(c[1]-x[1])+(c[2]-x[2])*(c[2]-x[2]);}if(e>lim)return 1e9;}
    return e;
}
int dicionario(int N,const f*T,const unsigned char*A,const int*q,const f*pal,int P,const unsigned char*I,const f*e0,f lim,int*d,unsigned char*rep){
    int nr=1;memset(rep,0,64);f*md=malloc(N*12);int*rq=malloc((N+1)*4);f*rm=malloc((N+1)*12);int*L=malloc(4*N);rq[0]=-1;
    for(int i=0;i<N;i++){f s[3]={0,0,0};int n=0;for(int k=0;k<64;k++)if(A[i*64+k]){n++;for(int c=0;c<3;c++)s[c]+=T[(i*64+k)*3+c];}for(int c=0;c<3;c++)md[3*i+c]=n?s[c]/n:0;}
    for(int j=0;j<P;j++){
        int n=0;for(int i=0;i<N;i++)if(q[i]==j)L[n++]=i;
        int b=nr;
        for(int z=0;z<n;z++){int i=L[z];f l=e0[i]+lim*64;int w=-1;f m=l;
            for(int r=b;r<nr;r++){f x=md[3*i]-rm[3*r],y=md[3*i+1]-rm[3*r+1],v=md[3*i+2]-rm[3*r+2];if((x*x+y*y+v*v)*40>m&&m<1e8)continue;f v2=dist(T+i*192,A+i*64,rep+64*r,pal+45*j,m);if(v2<m){m=v2;w=r;}}
            if(w<0){memcpy(rep+64*nr,I+64*i,64);rq[nr]=j;memcpy(rm+3*nr,md+3*i,12);w=nr++;}
            d[i]=w;}
        // refina: cada entrada vira a media dos tiles que a usam
        int K=nr-b;if(K<1)continue;f*S=malloc(K*192*4);int*C=malloc(K*64*4),*op=malloc(K*64*4),*cn=malloc(K*4);unsigned char m1[64];
        for(int t=0;t<3;t++){
            memset(S,0,K*192*4);memset(C,0,K*256);memset(op,0,K*256);memset(cn,0,K*4);
            for(int z=0;z<n;z++){int i=L[z],r=d[i]-b;cn[r]++;for(int k=0;k<64;k++)if(A[i*64+k]){C[r*64+k]++;for(int c=0;c<3;c++)S[(r*64+k)*3+c]+=T[(i*64+k)*3+c];}}
            for(int r=0;r<K;r++)if(cn[r]>1){f s[3]={0,0,0};int nn=0;for(int k=0;k<64;k++){int c_=C[r*64+k];m1[k]=c_*2>cn[r];if(c_){for(int c=0;c<3;c++){S[(r*64+k)*3+c]/=c_;s[c]+=S[(r*64+k)*3+c];}nn++;}}err(S+r*192,m1,pal+45*j,rep+64*(b+r));for(int c=0;c<3;c++)rm[3*(b+r)+c]=nn?s[c]/nn:0;}
            #pragma omp parallel for schedule(dynamic,64)
            for(int z=0;z<n;z++){int i=L[z],w=d[i];f m=dist(T+i*192,A+i*64,rep+64*w,pal+45*j,1e9);
                for(int r=b;r<nr;r++){f x=md[3*i]-rm[3*r],y=md[3*i+1]-rm[3*r+1],v=md[3*i+2]-rm[3*r+2];if((x*x+y*y+v*v)*40>m)continue;f v2=dist(T+i*192,A+i*64,rep+64*r,pal+45*j,m);if(v2<m){m=v2;w=r;}}
                d[i]=w;}
        }
        free(S);free(C);free(op);free(cn);
    }
    free(md);free(rq);free(rm);free(L);return nr;
}
