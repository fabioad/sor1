"""Gera ../src/faixas.c e ../graficos/disparos.bin (canais que tocam em cada linha) a partir de ../dados/visual.json"""
import json,os
R=os.path.dirname(os.path.abspath(__file__))+'/../'; V={v['id']:v for v in json.load(open(R+'dados/visual.json'))}
LISTA=[(0x81,'ROUND 1'),(0x8b,'ROUND 2'),(0x84,'ROUND 3'),(0x8c,'ROUND 4'),(0x85,'ROUND 5'),(0x89,'ROUND 6'),(0x86,'ROUND 7'),(0x88,'ROUND 8'),(0x87,'BOSS'),(0x83,'TITLE'),(0x82,'GAME OVER'),(0x8a,'SELECT'),(0x8d,'NAME ENTRY'),(0x8e,'ROUND CLEAR'),(0x8f,'BAD ENDING'),(0x90,'LAST BOSS'),(0x91,'GOOD ENDING')]
CALMAS={0x82,0x8f,0x91}
TIQUE=(20480//153)/8000   # segundos por tique do SNESMOD
disp=b''; ordem=[]; nlin=[]; L=[]; mods=sorted(V); feito={}
for i,n in LISTA:
    v=V[i]; ini=[]; ch=''.join(v['mascaras'])
    if ch not in feito:
        feito[ch]=len(disp); disp+=bytes.fromhex(ch)
    b=feito[ch]
    for m in v['mascaras']: ini.append(b); b+=len(m)//2
    assert v['B']%v['linha']==0 and v['B']//v['linha']%2==0,(hex(i),v['B'],v['linha'])
    L.append((n,mods.index(i),round(65536/(v['linha']*TIQUE*60.0988)),round(600/(v['B']*TIQUE)),len(ordem),len(v['ordem']),v['B']//v['linha'],int(i in CALMAS),''.join(x[:2] for x in v['papel'])))
    ordem+=[ini[p] for p in v['ordem']]; nlin+=[v['nlin'][p] for p in v['ordem']]
assert len(disp)<=32768,len(disp)
open(R+'graficos/disparos.bin','wb').write(disp)
ar=lambda t,n,x:f'const {t} {n}[]={{'+','.join(map(str,x))+'};\n'
nomes=''.join(f'{l[0]:12}' for l in L); pap=''.join(l[8] for l in L)
open(R+'src/faixas.c','w').write('/* gerado por ferramentas/visual.py */\n#include <snes.h>\n#include "faixas.h"\nconst char fx_nome[]="'+nomes+'";\nconst char fx_papel[]="'+pap+'";\n'+ar('u8','fx_mod',[l[1] for l in L])+ar('u16','fx_passo',[l[2] for l in L])+ar('u16','fx_bpm',[l[3] for l in L])+ar('u16','fx_ini',[l[4] for l in L])+ar('u8','fx_comp',[l[5] for l in L])+ar('u8','fx_tempo',[l[6] for l in L])+ar('u8','fx_calma',[l[7] for l in L])+ar('u16','fx_ordem',ordem)+ar('u8','fx_nlin',nlin))
print(len(disp),'linhas',len(ordem),'compassos')
