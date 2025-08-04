nik = (int(input()), int(input()))
bry = (int(input()), int(input()))
niksteps = [0, 0]
brysteps = [0, 0]
s = int(input())
count = True
while niksteps[0] < s:
    if count == True:
        niksteps[0] += nik[0]
        niksteps[1] += nik[0]
    else:
        niksteps[0] += nik[1]
        niksteps[1] -= nik[1]
    count = not count
if niksteps[0] != s:
    if count:
        while niksteps[0] != s:
            niksteps[0] -= 1
            niksteps[1] += 1
    else:
        while niksteps[0] != s:
            niksteps[0] -= 1
            niksteps[1] -= 1
count=True
while brysteps[0] < s:
    if count == True:
        brysteps[0] += bry[0]
        brysteps[1] += bry[0]
    else:
        brysteps[0] += bry[1]
        brysteps[1] -= bry[1]
    count = not count
if brysteps[0] != s:
    if count:
        while brysteps[0] != s:
            brysteps[0] -= 1
            brysteps[1] += 1
    else:
        while brysteps[0] != s:
            brysteps[0] -= 1
            brysteps[1] -= 1
if niksteps[1] > brysteps[1]:
    print("Nikky")
elif niksteps[1] < brysteps[1]:
    print("Byron")
else:
    print("Tied")