t=int(input())
for i in range(t):
    n=int(input())
    points = list(map(int,input().split()))
    p=0
    for j in range(n):
        if j%2==0:
            p+=points[j]
        else :
            p-=points[j]
    print(p)
