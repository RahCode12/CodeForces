n = int(input())

for i in range(n):
    L = list(map(int,input().split()))
    L.sort()
    if L[2] == L[1]+L[0]:
        print("YES")
    else:
        print("NO")