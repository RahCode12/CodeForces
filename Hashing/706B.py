no_store = int(input())
price = list(map(int,input().split()))
price.sort()
no_day = int(input())
for i in range(no_day):
    current_money = int(input())
    left =0 
    right = no_store
    if (price[left]>current_money):
        print(0)
    else:
        while(left<right-1):
            if (price[(left+right)//2]>current_money):
                right = (left+right)//2
            else:
                left = (left+right)//2
        print(left+1)
    