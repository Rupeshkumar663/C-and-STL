/*Assignment - 15 
A Job Ready Bootcamp in C++, DSA and IOT  
MySirG 
Array and Functions in C Language 
1. Write a function to find the greatest number from the given array of any size. (TSRS) 

#include<stdio.h>
int greatest(int B[]);
 int main()
 {
  int A[10],i;
  printf("enter the 10s number:");
  for(i=0;i<=9;i++)
  scanf("%d",&A[i]);
  greatest(A);
  printf("greatest no=%d",greatest(A));
  return 0;
 }
  int greatest(int B[])
  {
    int i,t;
    for(i=0;i<=9;i++)
    {
      if(B[i]>B[i+1])
      {
        t=B[i];
        B[i]=B[i+1];
        B[i+1]=t;
      }
    }
      return B[i];
  }

   /*
2. Write a function to find the smallest number from the given array of any size. (TSRS) 

#include<stdio.h>
int smallest(int B[]);
 int main()
 {
  int A[10],i;
  printf("enter the 10s number:");
  for(i=0;i<=9;i++)
  scanf("%d",&A[i]);
 smallest(A);
  printf("greatest no=%d",smallest(A));
  return 0;
 }
  int smallest(int B[])
  {
    int i,t;
    for(i=0;i<=9;i++)
    {
      if(B[i]<B[i+1])
      {
        t=B[i];
        B[i]=B[i+1];
        B[i+1]=t;
      }
    }
      return B[i];
  }

3. Write a function to sort an array of any size. (TSRS)

#include<stdio.h>
int sort(int B[]);
int main()
{
    int A[10],i;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
   sort(A);
   printf("sorted array=");
     for(i=0;i<=9;i++)
    printf("%d\t",A[i]);
    return 0; 
}
int sort(int B[])
{
    int i,t,j;
    for(j=0;j<=9;j++)
    {
       for(i=0;i<=9-j;i++)
       {
         if(B[i]>B[i+1])
          {
            t=B[i];
            B[i]=B[i+1];
            B[i+1]=t;
         }
       }
    }
    return B[i];
}

4. Write a function to rotate an array by n position in d direction. The d is an indicative 
value for left or right. (For example, if array of size 5 is [32, 29, 40, 12, 70];  n is 2 and 
d is left, then the resulting array after left rotation 2 times is [40, 12, 70, 32, 29] ) 
5. Write a function to find the first occurrence of adjacent duplicate values in the array. Function has to return the value of the element.

#include<stdio.h>
int adjacent_duplicate(int B[]);
int main()
{
    int A[10],i;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    adjacent_duplicate(A);
     printf("adjacent duplicate=%d", adjacent_duplicate(A));
    return 0; 
}
int adjacent_duplicate(int B[])
{
    int i;
    for(i=0;i<=8;i++)
    {
        if(B[i]==B[i+1])
         return B[i];
    }
}

6. Write a function in C to read n number of values in an array and display it in reverse order. 
*/
#include<stdio.h>
void swap(int B[],int i1,int i2);
int main()
{
    int A[10],i,i1=10,i2=12;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]); 
    swap(A,10,12);
    return 0;
}
void swap(int B[],int i1,int i2)
{
    int t;
    t=B[i1];
    B[i1]=B[i2];
    B[i2]=t;
}



/*
7. Write a function in C to count a total number of duplicate elements in an array. 
8. Write a function in C to print all unique elements in an array. 
9. Write a function in C to merge two arrays of the same size sorted in descending order. 
10. Write a function in C to count the frequency of each element of an array. */