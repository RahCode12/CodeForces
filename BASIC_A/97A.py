num, k = map(int, input().split())
for i in range(k):
    if(num%10 == 0):
        num = num//10
    else:
        num -= 1
print(num)