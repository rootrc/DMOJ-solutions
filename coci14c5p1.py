list = []
list2 = []
for i in range(8):
    list.append(int(input()))
for i in range(8):
    list2.append(list[i]+list[(i+1) % 8]+list[(i+2) % 8]+list[(i+3) % 8])
print(sorted(list2)[-1])