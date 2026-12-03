list1=[]
num=int(input("enter a limit:"))
for i in range(num):
    element=int(input("enter elements:"))
    list1.append(element)
print(list1)
print("positive numbers:")
for i in list1:
    if(i>0):
        print(i)
