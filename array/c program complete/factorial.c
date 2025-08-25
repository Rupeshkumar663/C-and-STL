#include<stdio.h>
 long int factorial(int n);
 int combinations(int n,int r);
 int permunations(int n,int r);
int main()
{
    int x,n,r;
    printf("Enter the value of x :");
    scanf("%d",&x);
    factorial(x);
    printf("%ld\n\n\n\n",factorial(x));
    printf("****************************\n");
    printf("enter the value of n and r:");
    scanf("%d%d",&n,&r);
     combinations( n,r);
     printf("combination of given no. is%d\n",combinations( n,r));
     printf("****************************\n");
     permunations(n,r);
     printf("permutation of given no. is%d\n",permunations(n,r));
    return 0;
}
 long int factorial(int n)
{
    int i;
    long int fact=1;
    for (i=1;i<=n;i++)
        fact=fact*i;
        return fact;
}
int combinations(int n,int r)
{
return factorial(n)/factorial(r)/factorial(n-r); 
}
 int permunations(int n,int r)
 {
   return factorial(n)/factorial(n-r);
 }