t = int(input())

for _ in range(t):
    n = int(input())
    num = input()
    frq = {0:1}
    prefix = 0
    count = 0

    for i in range(n):
        prefix += int(num[i])-1
        count += frq.get(prefix,0)
        frq[prefix] = frq.get(prefix,0)+1
    print(count)
