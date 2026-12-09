n = int(input())
cout = 1
max = 1
L = list(map(int,input().split()))
for i in range(1,n):
    if L[i-1]<=L[i]:
        cout += 1
    else:
        cout = 1
    if max<cout:
        max = cout
    

print(max)
    