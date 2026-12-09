n = int(input())
even = "I hate"
old = "I love"
support = " that "

for i in range(n):
    if i%2 ==0 :
        print(even,end="")
    else:
        print(old,end="")
    if(i != n-1):
        print(support,end="")
    else:
        print(" it")