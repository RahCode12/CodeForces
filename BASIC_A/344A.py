import math
n = int(input())
L = []
for i in range(n):
    L.append(input())
cout = 1
for i in range(n-1):
    if L[i] != L[i+1]:
        cout += 1
print(cout)