import sys

args = sys.argv

class Opt:
    need_help = False
    n = 0
    mi = 1
    max = 100

ignore_indexs = []
for i in range(len(args)):
    if args[i].startswith("-"):
        arg = args[i][1:].split("")
        if 'h' in arg: Opt.need_help = True
        if 'n' in arg:
            ignore_indexs.append(i + 1)