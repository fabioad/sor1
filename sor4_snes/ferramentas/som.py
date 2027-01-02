"""Efeitos sonoros: reduz os WAV extraidos do SoR4 a 8-12 kHz e grava musicas/m00_efeitos.it. Cada amostra vira uma fonte do SNESMOD, na ordem da lista."""
import sys,os,wave
AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)
import numpy as np
from scipy.signal import resample_poly,butter,sosfilt
from itmod import *
RZ=AQ+"/..";SX=RZ+"/../sor4/extraido/sfx/";C="combate_e_personagens/";V="vozes/Play_vx_player_";CH="vozes/Play_char_cherry_"
COMUM=[("vento",C+"movelight_03",12000,.24),("golpe",C+"hit_light_06",12000,.2),("golpe forte",C+"hit_ultra_04",12000,.26),("queda",C+"hit_ground_03",8000,.34),("quebra","armas/fx_combat_elite_shieldbreak_02",8000,.38),("pega","interface/banked_regain",12000,.12),("dinheiro","interface/life",12000,.22),("grito inimigo","vozes/Play_vx_ennemy_random_male_1_deathscream_01",8000,.42),("especial",C+"moveheavy",8000,.5)]
VOZ=dict(axel=("axel_jump_02","axel_aaah_03","axel_punch_02","axel_grandupper"),blaze=("blaze_jump_02","blaze_punch_ya_02","blaze_punch_03","blaze_embukyku"),cherry=(CH+"jump_voices_03",CH+"attack_generalfight_voices_04","cherry_punch_05",CH+"attack_generalfight_voices_09"),floyd=("floyd_jump_02","floyd_punch_03","floyd_punch_light_02","floyd_slam"),adam=("adam_jump_02","adam_punch_03","adam_punch_light_02","adam_StarMove_01"))
LIM=(.28,.42,.3,.5)
GRITO=dict(axel="axel_deathscream_01",blaze="blaze_deathscream_01",cherry="cherry_deathscream_01",floyd="floyd_deathscream_01",adam="adam_deathscream_01");INIMIGA="vozes/Play_vx_ennemy_random_female_1_deathscream_02"
def le(f,tx,dur):
    w=wave.open(SX+f+".wav");a=np.frombuffer(w.readframes(10**8),"<i2").reshape(-1,w.getnchannels()).mean(1).astype(float);sr=w.getframerate();g=np.gcd(tx,sr);a=resample_poly(a,tx//g,sr//g)
    a=sosfilt(butter(2,110,"high",fs=tx,output="sos"),a);e=np.abs(a);k=np.where(e>e.max()*.06)[0];a=a[max(0,k[0]-20):k[-1]+1];a=a[:int(dur*tx)];n=min(len(a)//3,int(.06*tx));a[-n:]*=np.linspace(1,0,n)
    p=np.abs(a).max();a=np.tanh(a/p*1.7)/np.tanh(1.7)*30500;return np.concatenate([a,np.zeros(-len(a)%16+16)]).astype("<i2")
def main():
    L=[(n,f,t,d) for n,f,t,d in COMUM]
    for p,vs in VOZ.items():L+=[("%s %d"%(p,i),v if "/" in v else V+v,8000,LIM[i]) for i,v in enumerate(vs)]
    L+=[("%s grito"%p,V+GRITO[p],8000,.38) for p in VOZ]+[("grito inimiga",INIMIGA,8000,.38)]      # 29 a 33 e 34
    A=[Amostra(n,le(f,t,d),t) for n,f,t,d in L];grava(RZ+"/musicas/m00_efeitos.it","EFEITOS",A,[],[(8,{})],[0],6,125,[32]*8,"[[SNESMOD]]\nedl 0\n")
    print("efeitos",len(A),"comuns",sum(len(a.pcm) for a in A[:9])*9//16,"bytes; vozes",[sum(len(a.pcm) for a in A[9+4*i:13+4*i])*9//16 for i in range(5)],"gritos",[len(a.pcm)*9//16 for a in A[29:]],"na memoria, no maximo",max(sum(len(a.pcm) for a in A[:9]+A[9+4*i:13+4*i]+[A[29+i],A[34]]) for i in range(5))*9//16)
if __name__=="__main__":main()
