class Rectangle:
    def __init__(self,length,width):
        self.__length=length
        self.__width=width
    def area(self):
        return self.__length*self.__width
    def __lt__(self,other):
        return self.area()<other.area()
l1=int(input("Enter length of first rectangle:"))
w1=int(input("Enter width of first rectangle:"))
l2=int(input("Enter langth of second rectangle:"))
w2=int(input("Enter width of second rectangle:"))
r1=Rectangle(l1,w1)
r2=Rectangle(l2,w2)
if r1<r2:
    print("Second rectangle has greater area")
elif r2<r1:
    print("First rectangle has greater area")
else:
    print("Both rectangle has equal area")
    
