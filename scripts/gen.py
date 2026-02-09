from random import randint
import sys

args = sys.argv

class Opt:
    need_help = False
    n = 0
    mi = 1
    ma = 100
    allows_overlap = True

skipped_indexs = []
for i in range(1, len(args)):
    if args[i].startswith("-"):
        opt = args[i][1:]
        if 'h' in opt: Opt.need_help = True
        if 'l' in opt: Opt.allows_overlap = False

        if 'n' in opt:
            skipped_indexs.append(i + 1)
            Opt.n = int(args[i + 1])
        elif 'mi' in opt:
            skipped_indexs.append(i + 1)
            Opt.mi = int(args[i + 1])
        elif 'ma' in opt:
            skipped_indexs.append(i + 1)
            Opt.ma = int(args[i + 1])

    elif i in skipped_indexs: continue
    else: raise ValueError(f"Invalid argument: {args[i]}")

helps = [
    "gen.py is a script to generation the random list simulate VNOI stdin.",
    "Usage:",
    " <python> gen.py <Options> ...",
    "",
    "Options:",
    "   -h: show help and exit program.",
    "",
    "   -n <int>: length of the list.",
    "   -mi <int>: minium number allowed in the list.",
    "   -ma <int>: maximun number allowed in the list.",
    "",
    "   -l: disable overlap.",
]
if Opt.need_help:
    for h in helps: print(h)
    sys.exit(0)

if Opt.n < 1: raise ValueError("n mustn't be lower than 1.")
li: list[int] = []

li = [randint(Opt.mi, Opt.ma) for _ in range(Opt.n)]

sys.stdout.write(str(li[0]))
if Opt.n > 1:
    for i in li[1:]:
        sys.stdout.write(" ")
        sys.stdout.write(str(i))

sys.stdout.writelines("\n")
sys.stdout.writelines(str(Opt.n) + "\n")