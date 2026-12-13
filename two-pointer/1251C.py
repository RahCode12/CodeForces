
def solver(array):
    eve = []
    odd = []
    for i in array:
        if(int(i)%2 == 0):
            eve.append(i)
        else:
            odd.append(i)
    i,j = 0,0
    sol = ''
    while(i<len(eve) and j<len(odd)):
        if(int(eve[i])<int(odd[j])):
            sol += eve[i]
            i += 1
        else:
            sol += odd[j]
            j += 1
    while(i<len(eve)):
        sol += eve[i]
        i += 1
    while j<len(odd):
        sol += odd[j]
        j+= 1
    return sol
            
            

        

n = int(input())
for i in range(n):
    array = list(input())
    print(solver(array))

