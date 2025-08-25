
#include<stdio.h>
int main()
{
 int i,a[10],sum=0;
 float x;
 printf("enter the value : ");
 for(i=0;i<=9;i++)
  scanf("%d",&a[i]);
for(i=0;i<=9;i++)
 sum=sum+a[i];
 x=sum/10.0;
printf("%f",x);
printf("\n");
return 0;
}