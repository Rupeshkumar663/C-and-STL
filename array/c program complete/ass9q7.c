#include<stdio.h>
int main()
{
 int x,amount=0;
 printf("enter the value of x:");
 scanf("%d",&x);
 switch(x<=50)
 {
   case 1:
   amount=x*0.25;
   case 0:
          switch(x<=150)
          {
            case 1:
            amount=25+(x-50)*0.75;
            case 0:
                   switch(x<=250)
                   {
                     case 1:
                     amount=100+(x-150)*1.2;
                     case 0:
                          switch(x>250)
                          {
                            case 1:
                            amount=220+(x-250)*1.5;
                            int total=amount+amount*0.2;
                            printf("total amount is%d",total);
                          }
                   }
 }
 }
  return 0;
}