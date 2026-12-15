t = int(input())
for _ in range(t):
    n = int(input())
    number = input()
    Distint = {}
    
    count =0
    for i in range(n):
        Distint = {}
        max_repeatition = 0
        for j in range(i,min(n,i+100)):
            if(number[j] not in Distint):
                Distint[number[j]] = 1
            else:
                Distint[number[j]] += 1
                if max_repeatition < Distint[number[j]]:
                    max_repeatition = Distint[number[j]]
            if(max_repeatition<= len(Distint)):
                count += 1
                

    print(count)

