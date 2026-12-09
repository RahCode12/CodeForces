def solve():
    n = int(input())
    L = list(map(int,input().split()))
    L.sort()
    if n == 1:
            print("YES")
            return
    for i in range(len(L)-1):
            if(L[i+1]-L[i]>1):
                    print("NO")
                    return
    print("YES")
    return

t = int(input())
for i in range(t):
       solve()
