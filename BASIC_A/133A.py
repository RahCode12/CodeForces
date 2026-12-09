Hash = ["H","Q","9"]
L = list(input())

def solve():
    for i in L:
        if i in Hash:
            print("YES")
            return
    print("NO")
    return

solve()