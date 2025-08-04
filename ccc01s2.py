from math import sqrt, floor
def answer(start, end):
    square=floor(sqrt(end-start+1))
    length=[i for i in range(start+1, end+1)][::-1]
    solution=[[start]]
    spiral=2
    for spiral in range(2, square, 2):
        solution.append([length.pop() for i in range(spiral)])
        for i in range(spiral-1)[::-1]:
            solution[i].append(length.pop())
        solution.insert(0, [length.pop() for i in range(spiral)][::-1])
        for i in range(spiral+1):
            solution[i].insert(0, length.pop())
    if square > 2: spiral+=2
    if len(length)<spiral and len(length)!= 0:
        solution.append([length.pop() for i in range(len(length))])
    elif len(length)!= 0:
        solution.append([length.pop() for i in range(spiral)])
    if len(length)<spiral and len(length)!= 0:
        for i in range(len(length)):
            solution[spiral-i-2].append(length.pop())
    elif len(length)!= 0:
        for i in range(spiral-1)[::-1]:
            solution[i].append(length.pop())
    if len(length) < spiral and len(length)!= 0:
        solution.insert(0, [length.pop() for i in range(len(length))][::-1])
    elif len(length)!= 0:
        solution.insert(0, [length.pop() for i in range(spiral)][::-1])
    if len(length) + 1 < spiral and len(length)!= 0:
        for i in range(len(length)):
            solution[i].insert(0, length.pop())
    elif len(length)!= 0:
        for i in range(spiral+1):
            solution[i].insert(0, length.pop())
    for i in solution:
        print(" ".join([str(j) for j in i]))
answer(int(input()), int(input()))