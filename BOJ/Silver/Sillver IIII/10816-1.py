# 딕셔너리 연습

import sys

input = sys.stdin.readline

N = int(input())
card_counts = {}
for num in map(int, input().split()):
    card_counts[num] = card_counts.get(num, 0) + 1

M = int(input())
result = [card_counts.get(num, 0) for num in map(int, input().split())]
print(*result)
