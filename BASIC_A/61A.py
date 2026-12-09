L = list(input())
L1 = list(input())

for i in range(len(L)):
    if L[i] == L1[i]:
        print(0,end="")
    else:
        print(1,end="")