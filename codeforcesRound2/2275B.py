t=int(input())

for i in range(t):
    n=int(input())
    used=[0 for i in range(n)]
    mem=[]
    count=0
    s=str(input())
    
    for i in range (n):
        if int(s[i])==1: mem.append(i)
        
        elif int(s[i])==2:
            if not mem : 
                used[i]=1
                count+=1

            else: 
                used[mem.pop()]=1
                count+=1
        
        elif int(s[i])==3:
            used[i]=1
            count+=1
    print(n-count)
    for i in range(n):
        if used[i]==0 : print(i+1)



