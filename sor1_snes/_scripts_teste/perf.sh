# copia a versao atual para proj/perf com o medidor ligado e mede
rsync -a --delete --exclude obj --exclude sor1.sfc --exclude sor1.sym /tmp/opencode/proj/sor1_snes/ /tmp/opencode/proj/perf/; cd /tmp/opencode/proj/perf; mkdir -p obj; make -B DEF="-D PERFIL" 2>&1 | grep -iE "error|too"; cd /tmp/opencode/q; python3 perfil2.py 2>/dev/null | cut -c1-900
