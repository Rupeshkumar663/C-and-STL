/*Assignment - 17 
A Job Ready Bootcamp in C++, DSA and IOT  
MySirG 
String Basics in C Language 
1. Write a program to calculate the length of the string. (without using built-in method) 
#include<stdio.h>
int main()
{
    char A[20];
    int i;
    printf("enter the string:");
    scanf("%s",&A);
    for( i=0;A[i];i++);
    printf("length of string=%d",i);

}
    
   #include<stdio.h>
   #include<string.h>
   int main()
   {
       char A[20];
       int i;
       printf("enter the string:");
       scanf("%s",&A);
        strlen(A);
        printf("length of string=%d",strlen(A));
   }   

2. Write a program to count the occurrence of a given character in a given string.

#include<stdio.h>
int main()
{
    char A[20];
    int count=0,i;
    printf("enter the string:");
    scanf("%s",&A);
    for( i=0;A[i];i++)
    {
        count++;
    }
    printf("occurrence of a given character=%d",count);
    return 0;
}
    
/* 
3. Write a program to count vowels in a given string*/
#include<stdio.h>
int main()
{
    char A[20];
    char B[5]={'a','e','i','o','u'};
    int count=0,i;
    printf("enter the string:");
    scanf("%s",&A);
    for( i=0;A[i];i++)
    { 
        if(A[i]==B[i])
         count++;
    }
    printf("count the vowels=%d",count);
    return 0;

}
/*

4. Write a program to convert a given string into uppercase 
5. Write a program to convert a given string into lowercase 
6. Write a program to reverse a string. 
7. Write a program in C to count the total number of alphabets, digits and special 
characters in a string.  
8. Write a program in C to copy one string to another string. 
9. Write a C program to sort a string array in ascending order. 
10. Write a program in C to Find the Frequency of Characters. */