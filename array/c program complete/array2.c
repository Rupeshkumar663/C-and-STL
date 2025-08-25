/*6. Write a program to sort elements of an array of size 10. Take array values from the
user.
#include<stdio.h>
int main()
{
    int A[10],i,j,t;
    printf("enter the 10s n0:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    for(j=0;j<=9;j++){
        for(i=0;i<=9-j;i++){
           if(A[i]>A[i+1]) {
           t=A[i];
           A[i]=A[i+1];
           A[i+1]=t;
           }
        }      
    }
    printf("\n\n\n");
    for(i=0;i<=9;i++)
     printf("%d\t",A[i]);
    
     return 0;
}

 7. Write a program to find second largest in an array.Take array values from the user.
 */
#include<stdio.h>
int main()
{
    int A[10],i,t;
    printf("enter the 10s n0:");
    for(i=0;i<=9;i++)
    scanf("%d",&A[i]);
    for(i=0;i<=9;i++)
     if(A[i]>A[i+1])   
    printf("%d\t",A[i-1]);
}