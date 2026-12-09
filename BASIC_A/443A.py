L = set(map(str,(input()[1:][:-1]+",").split()))

if L == {","}:
    print(0)
else:
    print(len(L))

