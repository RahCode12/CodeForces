t = int(input())
for _ in range(t):
    A,B = map(str,input().split())
    count_X_A = 0
    count_X_B =0
    for i in A:
        if(i == "M"):
            count_X_A = 1000
            break
        if(i == "X"):
            count_X_A += 1
        else:
            if(i == "S"):
                count_X_A = count_X_A*-1
                count_X_A = 100+count_X_A
            else:
                count_X_A = 10000+count_X_A
    for i in B:
            if(i == "M"):
                count_X_B = 1000
                break
            if(i == "X"):
                count_X_B += 1
            else:
                if(i == "S"):
                    count_X_B = count_X_B*-1
                    count_X_B = 100+count_X_B
                else:
                    count_X_B = 10000+count_X_B

    if(count_X_A>count_X_B):
        print(">")
    elif(count_X_B>count_X_A):
        print("<")
    else:
        print("=")
    
                
