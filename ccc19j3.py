list = []
for i in range(int(input())):
    output = ""
    acc = 1
    lastChar = "" 
    for char in input():
        if lastChar == char:
            acc += 1
        else: 
            output += str(acc) + " " + lastChar + " "
            acc = 1
        lastChar = char
    list.append(output[3:] + str(acc) + " " + lastChar)
for i in list:
    print(i)