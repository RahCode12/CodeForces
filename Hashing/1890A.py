t = int(input())

for _ in range(t):
    n = int(input())
    nums = list(map(int,input().split()))
    distict = {}
    for i in nums:
        if i not in distict:
            distict[i] =1
        else:
            distict[i] += 1
    if(len(distict)>2):
        print("no")
    elif(len(distict) == 1):
        print("yes")
    else:
        distict = list(distict.values())
        count = abs(distict[0]-distict[1])
        if(count == 0 or count == 1):
            print("yes")
        else:
            print("no")
            