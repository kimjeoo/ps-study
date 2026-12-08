# 핵심: 딕셔너리 사용

import sys

input = sys.stdin.readline

N, M = map(
    int, input().split()
)  # N: 사이트 주소의 수, M: 비밀번호를 찾으려는 사이트 주소의 수

d = dict(input().split() for _ in range(N))

for _ in range(M):
    site = input().strip()
    print(d[site])
