with open("input.txt") as f:
    lines = [line.rstrip() for line in f]

total = 0

for line in lines:
    l = [int(i) for i in line]
    result = []
    start_pos = 0

    for i in range(12):
        end_pos = len(l) - (12 - len(result)) + 1
        digit = max(l[start_pos:end_pos])
        result.append(digit)
        digit_index = l.index(digit, start_pos, end_pos)
        start_pos = digit_index + 1

    total += int("".join([str(i) for i in result]))

print(total)
