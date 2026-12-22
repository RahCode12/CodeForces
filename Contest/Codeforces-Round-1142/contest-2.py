t = int(input())
for _ in range(t):
    string = input()
    if string[-1]== "L":
        print(-1)
    else:
        chocolate = 1
        for i in string[::-1]:
            if i == "S":
                chocolate += chocolate+1
            elif i == "L":
                chocolate += 1
        print(chocolate)
            