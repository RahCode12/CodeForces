aplhabet = set()
input()
string = input().lower()
for i in string:
    aplhabet.add(i)

if len(aplhabet) == 26:
    print("YES")
else:
    print("NO")