#include<stdio.h>
int main()
{
 char s[5][20];
 printf("enter five city names:");
for(int i=0;i<=4;i++){
fgets(s[i],20,stdin);
printf("%s\n",s[i]);
}
return 0;
}