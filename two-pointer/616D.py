

n, k = map(int, input().split())
arr = list(map(int, input().split()))

distinct = {}
l = 0
length = 0
cap = [1, k]

for r in range(n):
    distinct[arr[r]] = distinct.get(arr[r], 0) + 1

    while len(distinct) > k:
        value = arr[l]
        distinct[value] -= 1
        if distinct[value] == 0:
            del distinct[value]
        l += 1

    if length < r - l:
        length = r - l
        cap[0] = l + 1
        cap[1] = r + 1

print(cap[0], cap[1])