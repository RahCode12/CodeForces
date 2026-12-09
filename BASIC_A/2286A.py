t = int(input())

for i in range(t):
    a,b = map(int,input().split())
    a= 1440 - (a+b/60)*60
    print(int(a))