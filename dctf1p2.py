import sys
input = sys.stdin.readline
n, a, b, m = map(int, input().split())
ans = 0
x = 0
for i in range(n):
    x *= a
    x += b
    x %= m
    ans ^= x
print(ans)