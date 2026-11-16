#include<stdio.h>
int main()
{
int arr[10],i,n;
printf("enter the limit:");
scanf("%d",&n);
printf("enter the elements:");
for(int i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("array:");
for(int i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
return 0;
}
