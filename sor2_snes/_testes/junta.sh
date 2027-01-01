python3 - "$@" <<'P'
import sys
from PIL import Image
L=[Image.open(x) for x in sys.argv[2:]]; M=Image.new('RGB',(max(i.width for i in L),sum(i.height for i in L))); y=0
for i in L: M.paste(i,(0,y)); y+=i.height
M.save(sys.argv[1])
P
