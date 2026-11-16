#include<stdio.h>
void main()
{
int a[50],i,n,key,flag=0,pos=-1;
printf("\n Enter the limit of the array:");
scanf("%d",&n);
printf("\n Enter the array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element to search:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
flag=1;
pos=i;
break;
}
}
if(flag==1)
{
printf("\n search Successfull,element found at position: %d",pos+1);
}
else
{
printf("\n search Unsuccessful,element not found");
}
}
