text = input()
string = input()
solution = False
for i in range(len(string)):
    if string in text:
        print("yes")
        solution = True
        break
    string = string[1:] + string[0]
if not solution:
    print("no")