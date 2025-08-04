from collections import deque
n, m = [int(i) for i in input().split()]
queue = deque()
for i in range(m):
    queue.append(1)
for i in range(n):
    queue.appendleft((queue[0] + queue.pop()) % (10**9+7))
print(queue[0])