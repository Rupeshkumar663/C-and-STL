#include<stdio.h>
int main()
{
 int x,amount,Total;//x is unit of electricity
 printf("enter the value of x:");
 scanf("%d",&x);
 switch(x<=50)
  {
   case 1:
   amount=x*0.50;
   break;
    case 0:
          switch(x<=150)
          {
           case 1:
           amount=25+(x-50)*0.75;
           break;
           case 0:
                 switch(x<=250)
                 {
                  case 1:
                  amount=100+(x-150)*1.2;
                  break;
                  case 0:
                         switch(x>250)
                         {
                            case 1:
                            amount=220+(x-250)*1.5;
                            break;

                         }
                 

                 }
           

          }


  }
Total=amount+amount*0.20;
printf("total is%d",Total);
return 0;
}