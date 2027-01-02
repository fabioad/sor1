/* YM2612 de bolso, so para medir os timbres: 4 operadores, envoltoria em dB, 53267 Hz. cc -O2 -shared -fPIC */
#include <math.h>
static double taxa(int r,int k){int R;if(!r)return 0;R=2*r+k;if(R>63)R=63;return 53267.0/3/pow(2,11-(R>>2))*(4+(R&3))/8*0.09375;}
/* p: 25 bytes na ordem dos registradores (op1 op3 op2 op4); nota MIDI; solta em segundos; sai x[n] (+-1 por portadora cheia) */
void fm(const unsigned char*p,double nota,double solta,int n,float*x){
    static const int ord[4]={0,2,1,3};double f=440*pow(2,(nota-69)/12),ph[4]={0},e[4],f1=0,f2=0;int o,i,est[4]={0},alg=p[24]&7,fb=p[24]>>3&7;
    int oct=(int)floor((nota-12)/12);if(oct<0)oct=0;if(oct>7)oct=7;int st=((int)nota)%12;int kc=oct<<2|(st<4?0:st<7?1:st<10?2:3);
    double ar[4],dr[4],sr[4],rr[4],sl[4],tl[4],m[4];static const int dtt[8]={0,1,2,3,0,-1,-2,-3};
    for(i=0;i<4;i++){o=ord[i];int q=i; /* q = indice do registrador; o = operador */
        int ks=kc>>(3-(p[8+q]>>6));m[o]=(p[q]&15)?(p[q]&15):.5;m[o]+=dtt[p[q]>>4&7]*(.02+.01*kc)*8/f*.5;tl[o]=(p[4+q]&127)*.75;
        ar[o]=(p[8+q]&31);dr[o]=taxa(p[12+q]&31,ks);sr[o]=taxa(p[16+q]&31,ks);rr[o]=taxa((p[20+q]&15)*2+1,ks);sl[o]=(p[20+q]>>4)==15?93:(p[20+q]>>4)*3;
        double R=2*ar[o]+ks;if(R>63)R=63;ar[o]=ar[o]?53267.0/3/pow(2,11-((int)R>>2))*(4+((int)R&3))/8/16:0;e[o]=R>=62?0:96;}
    double dt=1/53267.0;
    for(i=0;i<n;i++){double a[4],s[4];
        for(o=0;o<4;o++){if(i*dt>=solta)e[o]+=rr[o]*dt;else if(est[o]==0){e[o]-=e[o]*ar[o]*dt+.1*ar[o]*dt*.09;if(e[o]<=.1){e[o]=0;est[o]=1;}}else if(est[o]==1){e[o]+=dr[o]*dt;if(e[o]>=sl[o])est[o]=2;}else e[o]+=sr[o]*dt;
            if(e[o]>96)e[o]=96;a[o]=e[o]+tl[o]>=95?0:pow(10,-(e[o]+tl[o])/20);ph[o]+=f*m[o]*dt;ph[o]-=floor(ph[o]);}
#define S(o,mod) (a[o]*sin(2*M_PI*(ph[o]+4*(mod))))
        double fbk=fb?(f1+f2)*pow(2,fb-7)*2:0;s[0]=a[0]*sin(2*M_PI*(ph[0]+fbk));f2=f1;f1=s[0];double y;
        switch(alg){case 0:s[1]=S(1,s[0]);s[2]=S(2,s[1]);y=S(3,s[2]);break;case 1:s[2]=S(2,s[0]+(s[1]=S(1,0)));y=S(3,s[2]);break;case 2:s[1]=S(1,0);s[2]=S(2,s[1]);y=S(3,s[0]+s[2]);break;
            case 3:s[1]=S(1,s[0]);s[2]=S(2,0);y=S(3,s[1]+s[2]);break;case 4:s[1]=S(1,s[0]);s[2]=S(2,0);y=s[1]+S(3,s[2]);break;case 5:y=S(1,s[0])+S(2,s[0])+S(3,s[0]);break;
            case 6:y=S(1,s[0])+S(2,0)+S(3,0);break;default:y=s[0]+S(1,0)+S(2,0)+S(3,0);}
        x[i]=y;}}
