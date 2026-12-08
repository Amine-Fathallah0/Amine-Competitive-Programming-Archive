n=int(input())
for i in range(n):
    a, b  = map(int, input().split())
    if b>=a : print(-1)
    else:
        if a-b>=b : print(b)
        else : print(a-b)
                