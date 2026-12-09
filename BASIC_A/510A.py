n,m = map(int,input().split())
flag = m-1
for i in range(n):
    check = True
    for j in range(m):
        if i%2 ==0:
            print("#",end="")
        else:
            if j == flag and check:
                print("#",end="")
                check = False
                flag = 0 if flag == m-1 else m-1
            else:
                print(".",end="")
    print()
    