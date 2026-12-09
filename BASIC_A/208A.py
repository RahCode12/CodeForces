string = input()
L = string.split("WUB")
while(L.count("")):
    L.remove("")
for i in range(len(L)):
    print(L[i],end=" ") if (i+1)%(len(L))!=0 else print(L[i],end="")