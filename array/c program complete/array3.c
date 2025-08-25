/*Assignment - 14
 A Job Ready Bootcamp in C++, DSA and IOT MySirG
 Array in C Language
 1. Write a program to calculate the sum of numbers stored in an array of size 10. Take
 array values from the user.
 
#include<stdio.h>
int main()
{
    int A[10],i,sum=0;
    printf("entert the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
     for(i=0;i<=9;i++)
     {
        sum=sum+A[i];
     }
     printf("sum=%d",sum);
     return 0;

}

 2. Write a program to calculate the average of numbers stored in an array of size 10.Take array values from the user.

 #include<stdio.h>
int main()
{
    int A[10],i,sum=0;
    printf("entert the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
     for(i=0;i<=9;i++)
     {
        sum=sum+A[i];
     }
      float avg=sum/10.0;
     printf("sum=%f",avg);
     return 0;

}
 
 3. Write a program to calculate the sum of all even numbers and sum of all odd numbers, which are stored in an array of size 10. Take array values from the user.
 #include<stdio.h>
 int main()
 {
     int A[10],i,sum=0,add=0;
     printf("entert the 10s number:");
     for(i=0;i<=9;i++)
     scanf("%d",&A[i]);
      for(i=0;i<=9;i++)
      {
        if(A[i]%2==0)
        sum=sum+A[i];
        if(A[i]%2==!0)
        add=add+A[i];
      }
      printf("sum of even array=%d\n",sum);
      printf("sum of odd array=%d",add);
   }
 
 4. Write a program to find the greatest number stored in an array of size 10. Take array values from the user.
 #include<stdio.h>
 int main()
 {
     int A[10],i,x;
     printf("entert the 10s number:");
     for(i=0;i<=9;i++)
     scanf("%d",&A[i]);
      for(i=0;i<=9;i++)
      {
        if(A[i]>A[i+1]);

          x=A[i];
          A[i]=A[i+1];
          A[i+1]=x;
      printf("greatest number=%d",A[i]);
      return 0;
    }
 

 5. Write a program to find the smallest number stored in an array of size 10. Take array
 values from the user.
 6. Write a program to sort elements of an array of size 10. Take array values from the user.

 #include<stdio.h>
 int main()
 {
   int A[10],i,t,j;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",A[i]);
    for(j=0;j<=9;j++)
     {
       for(i=0;i<=9-j;i++)
        {
          if(A[i]>A[i+1])
             t=A[i];
             A[i]=A[i+1];
             A[i+1]=t;
        }
      }
      for(i=0;i<=9;i++)
      printf("%d",A[i]);
      return 0;
 }
 7. Write a program to find second largest in an array.Take array values from the user.

#include<stdio.h>
 int main()
 {
   int A[10],i,t,j;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    for(j=0;j<=9;j++)
     {
       for(i=0;i<=9-j;i++)
        {
          if(A[i]>A[i+1])
           {
             t=A[i];
             A[i]=A[i+1];

             A[i+1]=t;
           }
        }
      }
      printf("second largest=%d",A[10-2]);
      return 0;
 }

 8. Write a program to find the second smallest number in an array.Take array values from the user

 #include<stdio.h>
 int main()
 {
   int A[10],i,t,j;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    for(j=0;j<=9;j++)
     {
       for(i=0;i<=9-j;i++)
        {
          if(A[i]>A[i+1])
           {
             t=A[i];
             A[i]=A[i+1];
             A[i+1]=t;
           }
        }
      }
      printf("second smallest=%d",A[10-9]);
      return 0;
 }

 9. Write a program in C to read n number of values in an array and display it in reverse order. Take array values from the user.

 #include<stdio.h>
 int main()
 {
   int A[10],i,t,j;
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
      for(i=9;i>=0;i--)
      printf("%d\t",A[i]);
      return 0;
 }

 10. Write a program in C to copy the elements of one array into another array.Take array
 values from the user.*/
 #include<stdio.h>
 int main()
 {
   int A[10],i,t,j,B[10];
    printf("enter the 10s number:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    printf("copy array");
    for(i=0;i<=9;i++)
    {
        B[i]=A[i];
    }
     printf("copy array=");
     for(i=0;i<=9;i++)
        printf("%d\t",B[i]);
        return 0;

 }
