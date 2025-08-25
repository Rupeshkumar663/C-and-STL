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
      printf("sorted array=");
      for(i=0;i<=9;i++)
      printf("%d\t",A[i]);
      return 0;
 }
 
 