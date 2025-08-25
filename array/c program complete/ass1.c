#include<stdio.h>
int main()
{
 printf("\"%%d\"");
 printf("\n"); 
 printf("\"\\n\"");
 int day,month,year;
 printf("enter today date\n");
 scanf("%d/%d/%d",&day,&month,&year);
 printf("day=%d,month=%d,year=%d",day,month,year);
 return 0;  
}