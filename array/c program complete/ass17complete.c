/*1. Write a program to calculate the length of the string. (without using built-in method)

#include<stdio.h>
int main()
{
   char str[50];
   int i;
   printf("enter the value:");
   fgets(str,20,stdin);
  for(i=0;str[i];i++);
  printf("length of string=%d",i);
    return 0;
}*/


/*2. Write a program to count the occurrence of a given character in a given string.
#include<stdio.h>
int main()
{
   char str[50],ch;
   int i,count=0;
   printf("enter the string:");
   fgets(str,20,stdin);
  printf("enter the character :");
   scanf("%c",&ch);
  for(i=0;str[i];i++)
  {
  if(ch==str[i])
    count++;
  }
  printf("count of a character in a given string =%d",count);
    return 0;
}


/*3. Write a program to count vowels in a given string 
#include<stdio.h>
int main()
{
  char str[20];
  char vow[]="aeiouAEIOU";
  int i,count=0,j;
  printf("enter the string:");
  fgets(str,100,stdin);
  for(i=0;str[i];i++)
  {
    for(j=0;vow[j];j++)
    {
       if(str[i]==vow[j])
       count ++;
       break;
    }
   
  }

  printf("no. of vowel=%d",count);
  return 0;

}
*/

/*
4. Write a program to convert a given string into uppercase
 
#include<stdio.h>
#include<string.h>
int main()
{
 char str[20];
 printf("enter the string:");
 fgets(str,20,stdin);
 strupr(str);
 printf("%s",strupr(str));
 return 0;
}
2. METHOD;
#include<stdio.h>
int main()
{
 char str[20];
 printf("enter the string:");
 fgets(str,20,stdin);
 int i;
   for(i=0;str[i];i++)
   {
     if(str[i]>='A'&&str[i]<='Z')
     str[i]+=32;
   }
    printf("lower of string=%s",str);
    return 0;
}

5. Write a program to convert a given string into lowercase
#include<stdio.h>
int main()
{
 char str[20];
 printf("enter the string:");
 fgets(str,20,stdin);
 int i;
 for(i=0;str[i];i++)
 {
  if(str[i]>='a'&&str[i]<='z')
  str[i]-=32;
 }
 printf("lowercase of string=%s",str);
 return 0;
}

/* 
6. Write a program to reverse a string.

#include<stdio.h>
#include<string.h>
int main()
{
 char str[20];
 printf("enter the string:");
 fgets(str,20,stdin);
 strrev(str);
 printf("%s",str);
}
 ********2nd second *********
#include<stdio.h>
#include<string.h>
int main()
{
 char str[20],ch;
 printf("enter the string:");
 fgets(str,20,stdin);
 int i,L;// l is the length of string;
  str[strlen(str)-1]='\0';
  L=strlen(str);
  for(i=0;i<L/2;i++)
    {
      ch=str[i];
      str[i]=str[L-1-i];
      str[L-1-i]=ch;
    }
    printf("reverse of string=%s",str);
    return 0;
}
*/

/*
7. Write a program in C to count the total number of alphabets, digits and specialcharacters in a string.
#include<stdio.h>
int main()
{
  char str[50];
  int i,alpha_count,digit_count=0,other_count=0;
  printf("enter the string:");
  fgets(str,50,stdin);
 for(i=0;str[i];i++)
 {
   switch(str[i])
   {
     case 'a' ... 'z':
     case 'A' ... 'Z':
        alpha_count++;
        break;
     case'0' ... '9':
       digit_count++;
       break;
     default:
       other_count++;
   }
 }
  printf("alphabets=%d",alpha_count);
  printf("digits=%d",digit_count);
  printf("special characters=%d",other_count);
  return 0;
}*/

/*  
8. Write a program in C to copy one string to another string.
#include<stdio.h>
#include<string.h>
int main()
{
 char str[50];
 char A[50];
 printf("enter the string:");
 fgets(A,50,stdin);
 strcpy(str,A);
 printf("copy of string=%s",str);
 return 0;
}
2nd.method
#include<stdio.h>
int main()
{
 char A[100];
 char str[120];
 int i;
 printf("enter the string:");
 fgets(A,100,stdin);
   for(i=0;A[i];i++)
   {
     str[i]=A[i];
   }
   printf("copy of string=%s",str);
   return 0;
}*/

/* 
9. Write a C program to sort a string array in ascending order.
#include<stdio.h>
#include<string.h>
int main()
{
 char str[20];
 int l,i,j;
 printf("enter the string:");
 fgets(str,20,stdin);
 l=strlen(str);
 for(j=1;j<l;j++)
 {
    for(i=0;i<l-j;i++)
     {
       if(str[i]>str[i+1])
        {
          char neel;
          neel=str[i];
          str[i]=str[i+1];
          str[i+1]=neel;

        }
     }
  }
   printf("sorting string=%s",str);
   return 0;
}*/
/* 
10. Write a program in C to Find the Frequency of Characters.*/
#include<stdio.h>
int main()
{
 char str[50];
 printf("enter the string:");
 fgets(str,50,stdin);
 



}
