#include<stdio.h>
int main()
{
 int a[10],b[10],i;
 printf("enter the 10 no.:");
 for(i=0;i<=9;i++)
   scanf("%d",&a[i]);
for(i=0;i<=9;i++)
  b[i]=a[i];
for(i=0;i<=9;i++)
   printf("%d\t",b[i]);
  return 0;
}