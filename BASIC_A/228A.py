L = input().split()
hash = []
cout =0 
for i in L:
    if( i not in hash):
        hash.append(i)
    else:
        cout += 1
print(cout)