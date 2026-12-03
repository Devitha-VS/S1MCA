y1=int(input("Enter year 1:"))
y2=int(input("Enter year 2:"))
print("\n Leap year between ",y1,"and",y2,":")
for  i in range(y1,y2+1):
    if(i%4==0 and i%100!=0 or i%400==0):
        print(i,"")
