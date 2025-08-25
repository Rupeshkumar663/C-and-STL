#include<stdio.h>
int main()
{
 int x;
 printf("enter the value of x:");
 scanf("%d",&x);
 switch(x%2==0)
 {
  case 1:
     printf("even to odd is %d",x+1);
     break;
     case 0:
         switch(x%2!=0)
          {
           case 1:
           printf("odd to even is %d",x+1);
           break;
          }
 }
  return 0;
}