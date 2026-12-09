
def solve():
    n,k = map(int,input().split())
    array = list(map(int,input().split()))
    r =0
    count =0
    distint = dict()

    for r in range(n):
        distint[array[r]] = r
        if(k == len(distint)):
            print(min(distint.values())+1,r+1)
            return
    print(-1,-1)
    return 
    
solve()