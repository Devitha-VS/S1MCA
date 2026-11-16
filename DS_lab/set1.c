#include<stdio.h>
int main()
{
int U[50],A[50],B[60];
int uni[50],inter[50],diffA[50],diffB[50];
int compA[50],compB[50];
int n,i;
printf("Enter the size of universal set:");
scanf("%d",&n);
printf("Enter the elments of universal set:\n");
for(i=0;i<n;i++)
{
scanf("%d",&U[i]);
}
printf("\n Enter the bit vector for set A:\n");
for(i=0;i<n;i++)
{
scanf("%d",&A[i]);
}
printf("\nEnter the bit vector for set B:\n");
for(i=0;i<n;i++)
{
scanf("%d",&B[i]);
}
printf("\nUNIVERSAL SET = {");
for(i=0;i<n;i++)
{
printf("%d",U[i]);
}
printf("}\n");
printf("SET A = {");
for(i=0;i<n;i++)
{
if(A[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("SET B = {");
for(i=0;i<n;i++)
{
if(B[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("\nUnion of A and B in bit representation =");
for(i=0;i<n;i++)
{
uni[i]=A[i]|B[i];
printf("%d",uni[i]);
}
printf("\nUNION = {");
for(i=0;i<n;i++)
{
if(uni[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("\nIntersection of A and B in bit representation = ");
for(i=0;i<n;i++)
{
inter[i]=A[i]&B[i];
printf("%d",inter[i]);
}
printf("\nINTERSECTION = {");
for(i=0;i<n;i++)
{
if(inter[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("Complement of A in bit representation = ");
for(i=0;i<n;i++)
{
compA[i]=1-A[i];
printf("%d",compA[i]);
}
printf("\nA COMPLIMENT = {");
for(i=0;i<n;i++)
{
if(compA[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("\nComplement of B in bit representatopn = ");
for(i=0;i<n;i++)
{
compB[i]=1-B[i];
printf("%d",compB[i]);
}
printf("\nB COMPLEMENT = {");
for(i=0;i<n;i++)
{
if(compB[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("\nDifference A-B in bit representation = ");
for(i=0;i<n;i++)
{
diffA[i]=A[i]&compB[i];
printf("%d",diffA[i]);
}
printf("\nA-B = {");
for(i=0;i<n;i++)
{
if(diffA[i]==1)
printf("%d",U[i]);
}
printf("}\n");
printf("\nDifference B-A in bit representation = ");
for(i=0;i<n;i++)
{
diffB[i]=B[i]&compA[i];
printf("%d",diffB[i]);
}
printf("\nB-A = {");
for(i=0;i<n;i++)
{
if(diffB[i]==1)
printf("%d",U[i]);
}
printf("}\n");
}

