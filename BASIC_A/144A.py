length = int(input())

L = list(map(int,input().split()))

L_max = L.index(max(L))
L_min = length - 1 - L[::-1].index(min(L))

result = length-L_min-1+L_max

if(L_max>L_min):
    result -=1
print(result)