/*#include<stdio.h>
#include<string.h>
int main()
{
    char str[1];
    printf("enter the string=");
   fgets(str,30,stdin);
   int l;
   l=strlen(str);
    printf("%d",l);
  

}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[1];
    printf("enter the string=");
   fgets(str,30,stdin);
   strupr(str);//strlwr(str);
   printf("%s", strupr(str));

}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[1];
    printf("enter the string=");
   fgets(str,30,stdin);
   strrev(str);
   printf("%s",strrev(str));
   return 0;
}*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str[1];
    printf("enter the string=");
   fgets(str,30,stdin);
   strcpy(str,"rupesh");
   printf("%s",strcpy(str,"rupesh"));
   return 0;
}