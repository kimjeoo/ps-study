# Counter 연습

import sys
from collections import Counter

input = sys.stdin.readline

N = int(input())
card_counts = Counter(map(int, input().split()))

M = int(input())
result = [card_counts[num] for num in map(int, input().split())]
print(*result)
