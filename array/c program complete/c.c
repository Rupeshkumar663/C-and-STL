#include<stdio.h>
int main()
{
    char str[10]={'B','H','O','P','A','L'};
    for(int i=0;str[i];i++)
    { 
      str[i]+=1; 
      printf("%s",str);
    }
    return 0;
}