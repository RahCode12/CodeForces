n = int(input())
L = input().split()
for i in range(len(L)):
    L[i] = int(L[i])

L.sort()
min = 1
length = len(L)

while(True):
    twin1 = sum(L[:-min])
    twin2 = sum(L[length-min:])
    if(twin1<twin2):
        break
    else:
        min+= 1
print(min)




