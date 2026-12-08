n, k = map(int, input().split())
count=0
numbers = list(map(int,input().split()))

for i in numbers:
    if numbers[k-1]==0 :
        if i>numbers[k-1]: count+=1 
    else : 
        if i>=numbers[k-1]: count+=1

print(count)
