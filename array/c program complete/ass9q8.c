#include<stdio.h>
int main()
{
int x,choice;
while(1)
{
printf("\n1.change negative to positve");
printf("\n2.change positive to negative");
printf("\n3.exit");
printf("\nenter your choice:");

scanf("%d",&choice);
printf("\nenter the value of x:");
scanf("%d",&x);
switch(x)
{
 case 1:
 printf("negative to positive is%d",WindowsXP);
 break;
 case 2:
 printf("positive to negative is%d",x);
 break;
  case 3:
printf("exit");
break;
default:
printf("bevkoof");
break;
}
 if(choice=3)
 break;
}
return 0;
}