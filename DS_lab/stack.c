#include<stdio.h>
#define MAX 19
int stack[MAX];
int top=-1;
void push(int item)
{
if(top==MAX-1)
{
printf("\n stack overflow!");
return;
}
stack[++top]=item;
printf("\n %d pushed to stack",item);
}
void pop()
{
if(top==-1)
{
printf("\n stack underflow!");
return;
}
printf("\n %d popped from stack",stack[top--]);
}
void peek()
{
if(top==-1)
{
printf("\n stack is empty!");
return;
}
printf("\n top element is %d",stack[top]);
}
void display()
{
if(top==-1)
{
printf("\n stack is empty!");
return;
}
printf("\n stack elements are:\t\t\t");
for(int i=top;i>=0;i--)
{
printf("%d\t",stack[i]);
}
}
int main()
{
int choice,value;
while(1)
{
printf("\n Stack operations menu:");
printf("\n 1.push");
printf("\n 2.pop");
printf("\n 3.peek");
printf("\n 4.display");
printf("\n 5.Exit");
printf("\n enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("\n enter value to push:");
scanf("%d",&value);
push(value);
break;
case 2:
pop();
break;
case 3:
peek();
break;
case 4:
display();
break;
case 5:
printf("\n Exiting program");
return 0;
default:
printf("\n Invalid choice");
}
}
}


