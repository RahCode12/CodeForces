cash = int(input())

a = cash//100
cash = cash - 100*(cash//100)

b = cash//20
cash = cash-20*(cash//20)

c = cash//10
cash = cash-10*(cash//10)

d = cash//5
cash = cash-5*(cash//5)

print(a+b+c+d+cash)