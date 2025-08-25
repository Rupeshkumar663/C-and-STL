#include<stdio.h>
int main()
{
    char str[10]={'B','H','O','P','A','L'};
    int i;
    //for(i=0;str[i]!='\0';i++)
    for(i=0;str[i];i++)
    {
    printf("%c",str[i]);
    }
    printf("\nlength of string=%d",i);
    return 0;
}