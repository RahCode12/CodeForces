distict = {}
n = int(input())
array = list(map(int,input().split()))

for i in range(n):
    distict[array[i]] = i

sorted_d = dict(sorted(distict.items(), key=lambda x: x[1]))
print(len(distict))
for k in sorted_d:
    print(k,end=" ")