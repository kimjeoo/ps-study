# value가 필요한 게 아니니까 set 사용

import sys

input = sys.stdin.readline

n = int(input())
log = set()

for _ in range(n):
    name, state = input().split()
    if state == "enter":
        log.add(name)
    else:
        log.discard(name)


for name in sorted(log, reverse=True):
    print(name)
