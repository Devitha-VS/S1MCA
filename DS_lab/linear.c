#include<stdio.h>
int main()
{
int a[10],i,n,k,f=0;
printf("enter limit:");
scanf("%d",&n);
printf("enter elements");
for(int i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the elements to be searched:");
scanf("%d",&k);
for(int i=0;i<n;i++)
{
if(a[i]==k)
{
printf("element found at the position %d",i++);
f=1;
}
}
if(f==0)
{
printf("key is not found");
}
return 0;
}
