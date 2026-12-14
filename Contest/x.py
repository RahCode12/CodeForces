t = int(input())

for j in range(t):
    n = int(input())
    s = input()

    count = 0

    for i in range(1, n+1):
        if s[i] == s[i-1]:
            if i == 1 or s[i-1] != s[i-2]:
                count += 1

    print(count)