tcs = int(input())
for tc in range(tcs):
    x = int(input())
    flush = 0 
    if x%2==1 :
        print(flush)
    elif x==2 : 
        print(1)
    else:
        if x%4==2 : print((x//4)+1)
        else : print(x//4)
