
#include<stdio.h>
int main()
{
 int i,a[10],sum_even=0,sum_odd=0;
 float x;
 printf("enter the value : ");
 for(i=0;i<=9;i++)
  scanf("%d",&a[i]);
for(i=0;i<=9;i++)
 {
   if(a[i]%2==0)
   sum_even=sum_even+a[i];
   else
   sum_odd=sum_odd+a[i];
 }
 printf("sum of even number is%d\n",sum_even);
 printf("sum of even number is%d",sum_odd);
return 0;
}