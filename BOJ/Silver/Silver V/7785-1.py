# 딕셔너리 연습

import sys

input = sys.stdin.readline

n = int(input())
log = {}

log = dict(input().split() for _ in range(n))

names = [name for name, status in log.items() if status == "enter"]

for name in sorted(names, reverse=True):
    print(name)
