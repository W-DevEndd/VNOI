#!/usr/bin/env python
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

        if 'min' in opt:
            skipped_indexs.append(i + 1)
            Opt.mi = int(args[i + 1])
        elif 'max' in opt:
            skipped_indexs.append(i + 1)
            Opt.ma = int(args[i + 1])
        elif 'n' in opt:
            skipped_indexs.append(i + 1)
            Opt.n = int(args[i + 1])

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
    "   -min <int>: minium number allowed in the list.",
    "   -max <int>: maximun number allowed in the list.",
    "   -n <int>: length of the list.",
    "",
    "   -l: disable overlap.",
]
if Opt.need_help:
    for h in helps: print(h)
    sys.exit(0)

if Opt.n < 1: raise ValueError("-n mustn't be lower than 1.")
if Opt.mi > Opt.ma: raise ValueError("-min must be lower then max")
li: list[int] = []

li = [randint(Opt.mi, Opt.ma) for _ in range(Opt.n)]

sys.stdout.writelines(str(Opt.n) + "\n")
sys.stdout.writelines(" ".join(map(str, li)) + "\n")
