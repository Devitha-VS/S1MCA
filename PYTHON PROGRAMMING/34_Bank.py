class bank:
    def __init__(self,acc_no,name,acc_type):
        self.acc_no=acc_no
        self.name=name
        self.acc_type=acc_type
        self.balance=0
    def deposit(self,amount):
        self.balance+=amount
        print("Amount  Deposited successfully")
    def withdraw(self,amount):
        if(amount<=self.balance):
           self.balance-=amount
           print("Amount withdrawal  Successfully")
        else:
            print("insufficient balance")
    def display(self):
        print("\n Account Number:",self.acc_no)
        print("Name:",self.name)
        print("Account type:",self.acc_type)
        print("Balance:",self.balance)
acc_no=input("Enter account number:")
name=input("Enter name:")
acc_type=input("Enter account type:")
b=bank(acc_no,name,acc_type)
b.display()
d=float(input("Enter the amount to deposit:"))
b.deposit(d)
print("Balance:",b.balance)
w=float(input("Enter amount to withdraw:"))
b.withdraw(w)
print("Balance:",b.balance)
b.display()
           
        
