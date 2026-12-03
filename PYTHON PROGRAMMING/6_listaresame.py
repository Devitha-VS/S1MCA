list1=[]
list2=[]
n1=int(input("enter the limit of list1:"))
print("Enter elements:")
for i in range(0,n1):
    value=int(input())
    list1.append(value)
n2=int(input("enter the limit of list2:"))
print("Enter elements of list2:")
for i in range(0,n2):
    value=int(input())
    list2.append(value)
print("list1=",list1,"list2=",list2)
if len(list1)==len(list2):
    print("lists are in same length")
else:
    print("lists are not in same length")
if sum(list1)==sum(list2):
    print("The sum of lists are same")
else:
    print("The sum of lists are not same")
list3=[each for each in list1 if each in list2]
print("same elements are:",list3)
