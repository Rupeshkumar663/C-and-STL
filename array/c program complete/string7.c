#include<stdio.h>
int main()
{
char str[20];
int i;
printf("enter your name:");
for(i=0;str[i];i++);
scanf("%c",&str[i]);
for(i=0;str[i];i++)
{
    printf("%c",str[i]);
}
return 0;
}