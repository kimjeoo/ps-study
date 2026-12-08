# set 연습

import sys

input = sys.stdin.readline

N = int(input())
card_set = set(map(int, input().split()))

M = int(input())
result = [int(num in card_set) for num in map(int, input().split())]

print(*result)
