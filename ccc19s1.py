arr = [[1, 2], [3, 4]]
input = [i for i in input()]
H = input.count("H") % 2
V = input.count("V") % 2
if H:
    arr = arr[::-1]
if V:
    arr = [i[::-1] for i in arr]
print(arr[0][0], arr[0][1])
print(arr[1][0], arr[1][1])