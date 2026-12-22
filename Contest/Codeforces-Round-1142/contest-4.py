t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    string = input()
    last_l = string.rfind('l')
    count_o = 0
    max_length = 0
    for i in range(n-1):
        temp = 0

        if(string[i]!='w'):
            temp+=1
        
        if(last_l<=i):
            temp+=1
        
        if(temp<=k):
            total_o = count_o + min(k-temp, i-count_o)
            if(total_o>0):
                max_length = max(max_length, total_o+2)

        if(string[i]=='o'):
            count_o+=1
        
    print(max_length)