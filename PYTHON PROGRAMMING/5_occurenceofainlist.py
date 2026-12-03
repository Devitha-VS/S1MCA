count=0
n=int(input("enter the limit:"))
li=[]
for i in range(n):
    num=input("enter the names:")
    li.append(num)
for i in li:
    for l in i:
        if l=='a' or l=='A':
            count=count+1
print("a occurs :",count)
              
