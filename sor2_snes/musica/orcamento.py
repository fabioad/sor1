"""quanto cada musica pode gastar em amostras: a memoria de som (57,9 KB) menos os padroes, os efeitos residentes e a area de envio.
uso: orcamento.py smconv.txt -> dados/total.json (rodar depois de um 'make som')"""
import sys, re, json, os
AQ = os.path.dirname(os.path.abspath(__file__)); T = {}
RES = 15219+7*16+40*256+200        # todos os efeitos residentes e a area grande
CURTA = {'0a', '18', '19', '0b', '1b'}   # abertura, escolha, fim: quase sem efeitos, tudo para a musica
for m in re.finditer(r'm(\w\w)\.it>.*?Pattern data: \[ *(\d+).*?Sample data: \[ *(\d+).*?Total: \[ *(\d+).*?\*(\d+)', open(sys.argv[1]).read(), re.S):
    i, pad, am, tot, liv = m[1], *map(int, m.groups()[1:]); cabe = liv+am-300; r = 22*256+300 if i in CURTA else RES
    v = cabe-r
    if v < 15000: v = min(15000, cabe-22*256-300)      # musica grande: abre mao de residentes
    T[i] = int(min(v, {'0a': 27000, '01': 13000, '09': 12000}.get(i, 24000)));      # 01 e 09 nao tocam no jogo
    print(i, 'padroes', pad, 'amostras', am, 'livre', liv, '-> pode', T[i])
json.dump(T, open(AQ+'/dados/total.json', 'w'))
