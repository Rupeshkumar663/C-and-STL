#include<stdio.h>
int main()
{
int i,j,k;
  for(i=1;i<=5;i++)
   {
     char k='A';
     for(j=1;j<=10;j++)
     {
      if(j>=6-i&&j<=2+i)
      {
        printf("%C",k);
      j<4?k++:k--;
     
      }
      else
      printf(" ");
     }
     printf("\n");
   }
   return 0;
}