#include<stdio.h>
int main()
{
  int a[10],i,j,x;
  float avg;
  printf("enter the 10 number:");
  for(i=0;i<=9;i++)
    scanf("%d",&a[i]);
for(j=0;j<=9;j++)
  for(i=0;i<=9-j;i++)
   {
       if(a[i]>a[i+1])
       {
         x=a[i];
         a[i]=a[i+1];
         a[i+1]=x;
       }
   }
   printf("\n\n");
for(i=9;i>=0;i--){
 printf("%d",a[i]);
 printf("\t");
}
  return 0;
}
