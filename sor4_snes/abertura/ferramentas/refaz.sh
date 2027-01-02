#!/bin/bash
# Refaz o logotipo (de ../sor3_snes/sor3.sfc) e o pacote MSU-1 da abertura (de sor4_op, a pasta ao lado de sor1):
#   sor4_snes.msu    "SOR4MSU1", numero de quadros (16 bits); a partir de 1024, quadros de 22016 bytes (ver venc.c)
#   sor4_snes-1.pcm  som, 44,1 kHz estereo
# O video tem 30 quadros por segundo.
set -e; cd "$(dirname "$0")/.."; Q=${SOR4_OP:-../../../sor4_op}/quadros_intro/video; T=${TMP_VIDEO:-obj/tmp}; S=../sor4_snes; mkdir -p dados $T
python3 ferramentas/sega.py ../../sor3_snes/sor3.sfc dados/sega.bin
python3 ferramentas/credito.py dados/credito.bin
gcc -O3 -march=native -ffast-math -fopenmp ferramentas/venc.c -o $T/venc -lm
ffmpeg -v error -y -i $Q/original_0-55s.mp4 -vf "trim=start_frame=183:end_frame=3300,setpts=PTS-STARTPTS,select='not(mod(n,2))',scale=256:160:flags=area:in_color_matrix=bt709:in_range=tv:out_range=pc,hqdn3d=1:1:2:2,format=rgb24" -fps_mode passthrough -f rawvideo $T/f.rgb
$T/venc $T/f.rgb $T/v.bin $T/recon.rgb 7
python3 ferramentas/audio.py $Q/audio_0-58s.m4a $S-1.pcm
python3 - $T/v.bin $S <<'P'
import sys,struct,os,shutil
n=os.path.getsize(sys.argv[1])//22016
with open(sys.argv[2]+".msu","wb") as f:f.write((b"SOR4MSU1"+struct.pack("<H",n)).ljust(1024,b"\0"));shutil.copyfileobj(open(sys.argv[1],"rb"),f)
print(n,"quadros;",os.path.getsize(sys.argv[2]+".msu")>>20,"MB de video")
P
