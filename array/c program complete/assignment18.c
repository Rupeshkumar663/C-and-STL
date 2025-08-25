/*1. Write a function to calculate length of the string
#include<stdio.h>
int length(char str[]);
int main()
{
 length("bhopal");
 printf("length of string=%d",length("bhopal"));
 return 0;
}
 int length(char str[])
{
  int i;
  for(i=0;str[i];i++);
  return i;
}

/*
2. Write a function to reverse a string.
#include<stdio.h>
#include<string.h>
char* reverse(char str[]);
int main()
{
 char s[20];
 printf("enter the string:");
 fgets(s,50,stdin);
 reverse(s);
 printf("reverse of string=%s",s);
return 0;
}
char* reverse(char str[])
{
int i,l;
char ch;
l=strlen(str);
for(i=0;i<l/2;i++)
{
 ch=str[i];
 str[i]=str[l-1-i];
str[l-1-i]=ch;
}
return str;
}
*/

/* 
3. Write a function to compare two strings.
#include<stdio.h>
int compare(char s1[],char s2[]);
int main()
{
  char p1[20],p2[30];
  printf("first string:\n");
  fgets(p1,20,stdin);
  printf("second string:");
  fgets(p2,50,stdin);
 compare(p1,p2);
 printf("%d",compare(p1,p2));
 return 0;
}
int compare(char s1[],char s2[])
{
 int i;
 for(i=0;s1[i]&&s2[i];i++)
   if(s1[i]!=s2[i])
      break;
      return s1[i]-s2[i];
}*/

/* 
4. Write a function to transform string into uppercase
#include<stdio.h>
char* uppercase(char str[]);
int main()
{
 char s[20];
 printf("enter the string:");
 fgets(s,20,stdin);
 uppercase(s);
 printf("%s",uppercase(s));
 return 0;
}
char* uppercase(char str[])
{
 int i;
 for(i=0;str[i];i++)
  {
    if(str[i]>='a'&&str[i]<='z')
     str[i]-=32;
  }
   return str;
}*/
/* 
5. Write a function to transform a string into lowercase 
#include<stdio.h>
char* uppercase(char str[]);
int main()
{
 char s[20];
 printf("enter the string:");
 fgets(s,20,stdin);
 uppercase(s);
 printf("%s",uppercase(s));
 return 0;
}
char* uppercase(char str[])
{
 int i;
 for(i=0;str[i];i++)
  {
    if(str[i]>='A'&&str[i]<='Z')
     str[i]+=32;
  }
   return str;
}

/*
6. Write a function to check whether a given string is an alphanumeric string or not.
(Alphanumeric string must contain at least one alphabet and one digit)*/
alphanumeric(char str[])
{
 int i,s;
 for(i=0;str[i];i++)
 {
  switch(str[i])
  {
   case 'a' ... 'z':
   case 'A' ... 'Z':
   case '0' ... '9':
  }
  if(s);
 }
}




/* 
7. Write a function to check whether a given string is palindrome or not. 
8. Write a function to count words in a given string 
9. Write a function to reverse a string word wise. (For example if the given string is 
“Mysirg Education Services” then the resulting string should be “Services Education 
Mysirg” ) 
10.  Write a function to find the repeated character in a given string.*/