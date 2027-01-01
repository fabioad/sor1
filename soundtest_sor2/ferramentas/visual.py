"""Gera ../src/faixas.c e ../graficos/disparos.bin (canais que tocam em cada linha) a partir de ../dados/visual.json"""
import json,os
R=os.path.dirname(os.path.abspath(__file__))+'/../'; V={v['id']:v for v in json.load(open(R+'dados/visual.json'))}
LISTA=[(0x0a,'OPENING'),(0x18,'SELECT'),(0x00,'ROUND 1'),(0x03,'ROUND 1 BAR'),(0x07,'ROUND 2'),(0x17,'SUB BOSS 2'),(0x0f,'ROUND 3'),(0x14,'ROUND 3 SHIP'),(0x16,'SUB BOSS 3'),(0x11,'ROUND 4'),(0x08,'ROUND 4 B'),(0x06,'ROUND 5'),
       (0x0d,'ROUND 6'),(0x05,'ROUND 6 B'),(0x1a,'ROUND 7'),(0x15,'ROUND 7 B'),(0x12,'BOSS'),(0x02,'BOSS B'),(0x0e,'SHIVA'),(0x13,'MR. X'),(0x0b,'STAGE CLEAR'),(0x1b,'CREDITS'),(0x19,'GAME OVER'),(0x01,'UNUSED 1'),(0x09,'UNUSED 2'),(0x04,'BAR SLOW')]
CALMAS={0x04,0x19,0x1b}
TIQUE=(20480//153)/8000   # segundos por tique do SNESMOD
disp=b''; ordem=[]; nlin=[]; L=[]; mods=sorted(V); feito={}
for i,n in LISTA:
    v=V[i]; ini=[]; ch=''.join(v['mascaras'])
    if ch not in feito:
        feito[ch]=len(disp); disp+=bytes.fromhex(ch)
    b=feito[ch]
    for m in v['mascaras']: ini.append(b); b+=len(m)//2
    tp=v['B']//v['linha']//2*2   # linhas por tempo (par; na ROUND 4 B sao 8,5: a contagem recomeca a cada compasso)
    L.append((n,mods.index(i),round(65536/(v['linha']*TIQUE*60.0988)),round(600/(v['B']*TIQUE)),len(ordem),len(v['ordem']),tp,int(i in CALMAS),''.join(x[:2] for x in v['papel'])))
    ordem+=[ini[p] for p in v['ordem']]; nlin+=[v['nlin'][p] for p in v['ordem']]
assert len(disp)<=32768,len(disp)
open(R+'graficos/disparos.bin','wb').write(disp)
ar=lambda t,n,x:f'const {t} {n}[]={{'+','.join(map(str,x))+'};\n'
nomes=''.join(f'{l[0]:12}' for l in L); pap=''.join(l[8] for l in L)
open(R+'src/faixas.c','w').write('/* gerado por ferramentas/visual.py */\n#include <snes.h>\n#include "faixas.h"\nconst char fx_nome[]="'+nomes+'";\nconst char fx_papel[]="'+pap+'";\n'+ar('u8','fx_mod',[l[1] for l in L])+ar('u16','fx_passo',[l[2] for l in L])+ar('u16','fx_bpm',[l[3] for l in L])+ar('u16','fx_ini',[l[4] for l in L])+ar('u8','fx_comp',[l[5] for l in L])+ar('u8','fx_tempo',[l[6] for l in L])+ar('u8','fx_calma',[l[7] for l in L])+ar('u16','fx_ordem',ordem)+ar('u8','fx_nlin',nlin))
print(len(disp),'linhas',len(ordem),'compassos')
