#include<stdio.h>
int main()
{
 int choice,a,b,c;
 while(1)
 {
    printf("\n\n\n*********************");

    printf("\n\n\n1.To check whether isosceles triangle: ");
    printf("\n2.To check whether Right angle triangle: ");
    printf("\n3.To check whether equilateral triangle: ");
    printf("\n4.exit");
    printf("enter your choice:");
    scanf("%d",&choice);
    switch(choice)
   {
    case 1:
    printf("enter the length of side of triangle:");
    scanf("%d%d%d",&a,&b,&c);
    if(a==b||b==c||c==a)
     printf("isosceles triangle");
     else
     printf("not isosceles triangle");
     break;
   case 2:
    printf("enter the length of side of triangle:");
    scanf("%d%d%d",&a,&b,&c);
    if(a*a==b*b+c*c||b*b==c*c+a*a||c*c==a*a+b*b)
     printf("Right angle triangle");
     else
     printf("not Right angle  triangle");
     break;
     case 3:
    printf("enter the length of side of triangle:");
    scanf("%d%d%d",&a,&b,&c);
    if(a==b&&b==c&&c==a)
     printf("equilateral triangle");
     else
     printf("not equilateral triangle");
     break;
     case 4:
     break;
     default:
     printf("exit");
  }//switch 
   if(choice=4)
   break;
 }//while loop
  return 0;
}