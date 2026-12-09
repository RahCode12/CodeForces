n = int(input())
s = list(map(int, input().split()))

c1 = s.count(1)
c2 = s.count(2)
c3 = s.count(3)
c4 = s.count(4)

taxis = c4

# Each group of 3 takes a taxi; a group of 1 can fill the spare seat
taxis += c3
c1 = max(0, c1 - c3)

# Pairs of 2-groups share a taxi
taxis += c2 // 2

# Odd 2-group: one taxi, with room for up to two 1-groups
if c2 % 2 == 1:
    taxis += 1
    c1 = max(0, c1 - 2)

# Remaining 1-groups, four per taxi
taxis += (c1 + 3) // 4

print(taxis)