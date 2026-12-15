import copy
n,m,k = map(int,input().split())

array = list(map(int,input().split()))
operation_difference = [0]*(m+1)
operation_excution = [0]*m
operation = []

difference = [0]
for i in range(1,n):
    difference.append(array[i]-array[i-1])

for _ in range(m):
    l,r,d = map(int,input().split())
    operation.append([l,r,d])

operation_copy = copy.deepcopy(operation)
for _ in range(k):
    x,y = map(int,input().split())
    operation_difference[x-1] += 1
    operation_difference[y] -= 1
    

for i in range(m):
    if(i==0):
        operation_excution[i] = operation_difference[0]
    else:
        operation_excution[i] = operation_excution[i-1]+operation_difference[i]
    difference[operation[i][0]-1] += operation[i][2]*operation_excution[i]
    if(operation[i][1] != n):
        difference[operation[i][1]] -= operation[i][2]*operation_excution[i]

array[0] += difference[0]
for i in range(1,n):
    array[i] = array[i-1] +difference[i]

for i in range(n):
    print(array[i],end=" ")


