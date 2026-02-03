with open("input.txt") as f:
    lines = [line.rstrip() for line in f]

total = 0

for line in lines:
    l = [int(i) for i in line]
    n = len(l)
    highest = 0
    batteries = "00"

    for i in range(n - 1):
        joltage = l[i]
        if joltage > highest:
            highest = joltage
            l[i] = 0
            batteries = str(highest) + str(max(l))
        else:
            l[i] = 0

    total += int(batteries)

print(total)
