#include<stdio.h>
int main()
{
int arr[10],i,n;
printf("enter limit:");
scanf("%d",&n);
printf("enter the elements:");
for(int i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("even numbers are:");
for(int i=0;i<n;i++)
{
if(arr[i]%2==0)
{
printf("%d\t",arr[i]);
}
}
printf("\n odd numbers are:");
for(int i=0;i<n;i++)
{
if(arr[i]%2!=0)
{
printf("%d\t",arr[i]);
}
}
return 0;
}
