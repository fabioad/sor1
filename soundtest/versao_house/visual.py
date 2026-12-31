"""Gera ../src/faixas.c e ../graficos/disparos.bin (canais que tocam em cada linha) a partir de ../dados/visual.json"""
import json,os
R=os.path.dirname(os.path.abspath(__file__))+'/../'; V={v['id']:v for v in json.load(open(R+'dados/visual.json'))}
LISTA=[(0x81,'ROUND 1'),(0x8b,'ROUND 2'),(0x84,'ROUND 3'),(0x8c,'ROUND 4'),(0x85,'ROUND 5'),(0x89,'ROUND 6'),(0x86,'ROUND 7'),(0x88,'ROUND 8'),(0x87,'BOSS'),(0x83,'TITLE'),(0x82,'GAME OVER'),(0x8a,'SELECT'),(0x8d,'NAME ENTRY'),(0x8e,'ROUND CLEAR'),(0x8f,'BAD ENDING'),(0x90,'LAST BOSS'),(0x91,'GOOD ENDING')]
S={'intro':0,'intro2':1,'cheio':2,'quebra':3,'leve':4}
disp=b''; ordem=[]; sec=[]; L=[]; mods=sorted(V)
for i,n in LISTA:
    v=V[i]; base=len(disp)//64; disp+=b''.join(bytes.fromhex(m) for m in v['mascaras'])
    L.append((n,mods.index(i),round(65536/(12*v['tk']/8000*60.0988)),round(v['bpm']*10),len(ordem),v['laco'])); ordem+=[base+p for p in v['ordem']]; sec+=[S[s] for s in v['secoes']]
assert len(disp)<=32768 and max(ordem)<512
open(R+'graficos/disparos.bin','wb').write(disp)
ar=lambda t,n,x:f'const {t} {n}[]={{'+','.join(map(str,x))+'};\n'
nomes=''.join(f'{n:12}' for n,*_ in L)
open(R+'src/faixas.c','w').write('/* gerado por ferramentas/visual.py */\n#include <snes.h>\n#include "faixas.h"\nconst char fx_nome[]="'+nomes+'";\n'+ar('u8','fx_mod',[l[1] for l in L])+ar('u16','fx_passo',[l[2] for l in L])+ar('u16','fx_bpm',[l[3] for l in L])+ar('u16','fx_ini',[l[4] for l in L])+ar('u8','fx_laco',[l[5] for l in L])+ar('u16','fx_ordem',ordem)+ar('u8','fx_sec',sec))
print(len(disp)//64,'padroes',len(ordem),'ordens')
