n,t = map(int,input().split())
time = list(map(int,input().split()))

l =0
r =0
sum_time = 0
hash =0
while(r<n):
    if(sum_time<=t):
        sum_time += time[r]
        r += 1
        if(sum_time<=t):
             hash = max(hash,r-l)
    else:
        sum_time -=time[l]
        l +=1
        
        

print(hash)
