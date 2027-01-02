"""Gera ../src/faixas.c e ../graficos/disparos*.bin (canais que tocam em cada linha) a partir de ../dados/visual.json"""
import json,os
R=os.path.dirname(os.path.abspath(__file__))+'/../';V=json.load(open(R+'dados/visual.json'));assert [v['id'] for v in V]==list(range(1,len(V)+1))
bar={};L=[];ordem=[]
for v in V:
    ini=len(ordem)
    for p in v['mascaras']:ordem.append(bar.setdefault(p,len(bar)))
    ql=6*(20480//v['tempo'])/8000*60.0988            # quadros por semicolcheia
    L.append((v['nome'],v['tit'],v['autor'],round(65536/ql),round(v['bpm']*10),ini,v['comp'],(1,2,4).index(v['junta'])))
d=b''.join(bytes.fromhex(m) for m in bar);n=len(bar);assert n<=6144,n
open(R+'graficos/disparos0.bin','wb').write(d[:32768]);[open(R+'graficos/disparos%d.bin'%k,'wb').write(d[32768*k:32768*k+32768] or bytes(16)) for k in(1,2)]
ar=lambda t,n,x:f'const {t} {n}[]={{'+','.join(map(str,x))+'};\n';tx=lambda n,k,w:f'const char {n}[]="'+''.join(f'{l[k]:{w}}' for l in L)+'";\n'
for l in L:assert len(l[0])<=12 and len(l[1])<=15 and len(l[2])<=15,l
open(R+'src/faixas.c','w').write('/* gerado por ferramentas/visual.py */\n#include <snes.h>\n#include "faixas.h"\n'+tx('fx_nome',0,12)+tx('fx_tit',1,15)+tx('fx_autor',2,15)+ar('u16','fx_passo',[l[3] for l in L])+ar('u16','fx_bpm',[l[4] for l in L])+ar('u16','fx_ini',[l[5] for l in L])+ar('u16','fx_comp',[l[6] for l in L])+ar('u8','fx_junta',[l[7] for l in L])+ar('u16','fx_ordem',ordem))
open(R+'src/faixas.h','w').write(f'''#ifndef FAIXAS_H
#define FAIXAS_H
#define NFX {len(L)}
extern const char fx_nome[];   /* 12 letras por faixa */
extern const char fx_tit[];    /* 15 letras */
extern const char fx_autor[];  /* 15 letras */
extern const u16 fx_passo[];   /* avanco por quadro, 65536 = 1 linha */
extern const u16 fx_bpm[];     /* BPM x 10 */
extern const u16 fx_ini[];     /* inicio na tabela de ordens */
extern const u16 fx_comp[];    /* total de compassos de 16 linhas */
extern const u8 fx_junta[];    /* compassos por ordem do modulo: 1 << junta */
extern const u16 fx_ordem[];   /* numero do desenho de cada compasso em disparos0/1/2 (16 bytes cada, 2048 por banco) */
#endif
''')
print(n,'desenhos de compasso,',len(ordem),'compassos')
