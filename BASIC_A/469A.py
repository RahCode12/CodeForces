level_max = int(input())

X = list(map(int,input().split()))
Y = list(map(int,input().split()))

hash = set([0])
for i in range(1,len(X)):
    hash.add(X[i])

for i in range(1,len(Y)):
    hash.add(Y[i])
if len(hash) == level_max+1:
    print("I become the guy.")
else:
    print("Oh, my keyboard!")