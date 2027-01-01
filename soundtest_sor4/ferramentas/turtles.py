"""Extrai da ROM de Turtles in Time (beta 2) as 20 amostras BRR que as musicas do jogo usam.
Uso: python3 -I turtles.py ROM PASTA_SAIDA
Os enderecos foram achados tocando as 30 musicas do teste de som num emulador e procurando na ROM o que estava na memoria do SPC700.
'alt' e a altura MIDI que a amostra produz a 32 kHz; 'taxa', a frequencia em que o jogo toca a percussao."""
import sys,os,json,wave,importlib.util
import numpy as np
e=importlib.util.spec_from_file_location("takahashi",os.path.dirname(os.path.abspath(__file__))+"/takahashi.py");T=importlib.util.module_from_spec(e);e.loader.exec_module(T)
# nome: (pedacos [(endereco,bytes)], inicio do laco em bytes ou None, alt, taxa)
AM=dict(bumbo=([(0xfdaed,909)],None,None,12531),caixa=([(0xf0a49,5634)],None,None,31594),tom=([(0xfe3ff,78),(0xf0002,2631)],None,63.1,None),chimbal=([(0xfde7a,1413)],None,None,29812),
 prato=([(0xf204b,3384)],None,None,37562),baixo=([(0xfa449,765)],594,44.24,None),picado=([(0xfb47e,1989)],342,48.02,None),estalado=([(0xfa746,3384)],None,52.05,None),
 cordas=([(0xfc78e,4770)],477,59.97,None),solo=([(0xfc189,144)],81,61.52,None),dedilhado=([(0xfbc43,108)],63,67.35,None),metal=([(0xfbcaf,1008)],333,72.3,None),
 guitarra=([(0xfc219,1328),(0xfc74b,13)],189,65.1,None),agudo5=([(0xfc09f,108)],99,95.21,None),onda6=([(0xfc10b,126)],63,73.52,None),agudo9=([(0xfc758,54)],45,95.21,None),
 flauta=([(0xfda30,171)],144,76.19,None),efeito35=([(0xf7328,1017)],None,None,32000),efeito30=([(0xf4478,2475)],None,None,32000),efeito31=([(0xf4e23,2277)],None,None,32000))
def extrai(rom,sai):
    r=open(rom,"rb").read();assert len(r)==0x100000,"ROM diferente da esperada";os.makedirs(sai,exist_ok=True);J=[]
    for n,(pd,lc,alt,tx) in AM.items():
        b=b"".join(r[a:a+t] for a,t in pd);assert len(b)%9==0 and b[-9]&1 and not any(b[i]&1 for i in range(0,len(b)-9,9)),n
        w=T.brr(b);open(f"{sai}/{n}.brr","wb").write(b);W=wave.open(f"{sai}/{n}.wav","wb");W.setparams((1,2,32000,0,"NONE",""));W.writeframes(w.astype("<i2").tobytes())
        J.append(dict(n=n,bytes=len(b),laco=None if lc is None else lc//9*16,alt=alt,taxa=tx))
    json.dump(J,open(f"{sai}/amostras.json","w"),indent=1);print(len(J),"amostras")
if __name__=="__main__":extrai(*sys.argv[1:3])
