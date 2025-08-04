num = int(input())
for i in range(num):
    n, m = [int(i) for i in input().split()]
    queries = [[int(i) for i in input().split()] for j in range(m)]
    maxa = max([i[0] for i in queries])
    maxb = max([i[1] for i in queries])
    if maxa + maxb <= n:
        print("a"*maxa + "b"*maxb + "b"*(maxa + maxb - n))
    else:
        print (-1)