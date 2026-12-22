t = int(input())
for _ in range(t):
    n,s = map(int,input().split())
    sum_natural = (n*(n+1))//2
    difference = s-sum_natural
    if(difference<0):
        print(-1,end=" ")
    elif(difference==0):
        for i in range(1,n+1):
            print(i,end=" ")
    else:
        q = difference//n
        r = difference%n
        for i in range(1,n+1):
            if i > n-r:
                print(i+q+1,end=" ")
            else:
                print(i+q,end=" ")
    print()