#include<stdio.h>
int hcf(int a,int b);
int main()
{
    int x,y;
    printf("enter the value of x:");
    scanf("%d",&x);
    printf("enter the value of y:");
    scanf("%d",&y);
    hcf(x,y);
    printf("%d",hcf(x,y));
    return 0;
}

int hcf(int a,int b)
{
 if(a>b)
 {
   if(a%b==0)
   {
   return b;
   }
   else
   {
   return(hcf(a%b,b));
   }
 }
 else
 {
   if(b%a==0)
   {
   return a;
   }
   else
   {
   return(hcf(b%a,a));
   }
 }

}