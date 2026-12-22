t = int(input())
for _ in range(t):
    n = int(input())
    knight = list(map(int,input().split()))
    max_knight = max(knight)
    if(knight[0]==max_knight or knight[n-1]==max_knight):
        print(max_knight-1)
    else:
        print(max_knight-2)
            