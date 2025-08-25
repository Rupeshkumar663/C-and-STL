
#include<stdio.h>
int main()
{
 int i,a[10],max;
 printf("enter the value : ");
 for(i=0;i<=9;i++)
  scanf("%d",&a[i]);
for(i=0;i<=9;i++)
{  
 if(a[i]<max);
  max=a[i];
}
printf("\n Greatest number is %d",max);
printf("\n");
return 0;
}