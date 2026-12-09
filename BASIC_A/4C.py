n = int(input())
L = {}
for i in range(n):
    user = input()
    if user not in L:
        L[user] = 1
        print("OK")
    else:
        print(user+str(L[user]))
        L[user] += 1