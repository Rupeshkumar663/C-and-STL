#include<stdio.h>
int main()
{
   int i,x;//x is a number and i is chance for given correct answer

   for(i=1;i<=3;i++)
   {
    printf("enter the value of x:");
   scanf("%d",&x);
    if(x%2==0)
    break;
   }
   if(i==4)
   {
   printf("bebkoof ho tm jakr padho");
   }
   else{
   printf("shabash mere lal,jakr khelo");
   }
 return
  0;  
}


