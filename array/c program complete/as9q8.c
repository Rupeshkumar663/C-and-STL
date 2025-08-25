#include<stdio.h>
int main()
{
    int x;
    printf("enter the value of x:");
    scanf("%d",&x);
    switch(x>=0)
    {
     case 1:
     x=(-1)*x;  
      printf("positive to negative is %d",x);
      break;
      case 0:
          switch(x<0)
          {
            case 1:
            x=(-1)*x;
            printf("negative to positive is %d",x);
           break;
          }
    }
  return 0;
}