/*Assignment - 16 
A Job Ready Bootcamp in C++, DSA and IOT  
MySirG 
Multi-Dimensional Array in C Language 
1. Write a program to calculate the sum of two matrices each of order 3x3. 
#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
      printf("\n");
    }
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int B[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element B[%d][%d]=",i,j);
        scanf("%d",&B[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",B[i][j]);
      }
      printf("\n");
    }
    int sum[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            sum[i][j]=A[i][j]+B[i][j];
        }
    } 
    printf("sum of two matrices:"); 
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",sum[i][j]);
      }
      printf("\n");
    }
}
2. Write a program to calculate the product of two matrices each of order 3x3. 
#include<stdio.h>
int main()
{
    int r,c,i,j,k;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
      printf("\n");
    }
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int B[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element B[%d][%d]=",i,j);
        scanf("%d",&B[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",B[i][j]);
      }
      printf("\n");
    }
    int product[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
       product[i][j]=0;
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        for(k=0;k<r;k++)
        {
          product[i][j]+=A[i][k]*B[k][j];
        }
      }
    }
    printf("product of two matrix:\n");
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",product[i][j]);
      }
      printf("\n");
    }
    return 0;
}

3. Write a program in C to find the transpose of a given matrix. 
#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
      printf("\n");
    }
   int transpose[r][c];
   for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        transpose[j][i]=A[i][j];
      }
    }
    printf("transpose of a matrix:\n");
    for(i=0;i<c;i++)
    {
      for(j=0;j<r;j++)
      {
        printf("%d ",transpose[i][j]);
      }
      printf("\n");
    }
    return 0;
}

4. Write a program in C to find the sum of right diagonals of a matrix. 

#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
      printf("\n");
    }
    int sum=0;
    for(i=0;i<r;i++)
    {
      sum=sum+A[i][r-1-i];
    }
    printf("sum of right diagonal of matrix=%d",sum);
    return 0;
  }

5. Write a program in C to find the sum of left diagonals of a matrix. 

#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
      printf("\n");
    }
    int sum=0;
    for(i=0;i<r;i++)
    {
      sum=sum+A[i][i];
    }
    printf("sum of left diagonal of matrix=%d",sum);
    return 0;
  }
*/
/*
6. Write a program in C to find the sum of rows and columns of a Matrix.

#include<stdio.h>
int main()
{
  int i,j,r,c;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("%d ",A[i][j]);
      }
       printf("\n");
    }
    int rowsum=0;
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        rowsum=rowsum+A[i][j];
      }
      printf("sum of row %d=%d\n",i,rowsum);
    }
    int colsum=0;
    for(j=0;j<c;j++)
    {
      for(i=0;i<r;i++)
      {
        colsum=colsum+A[i][j];
      }
      printf("sum of column %d=%d\n",j,colsum);
    }
   return 0;
}

7. Write a program in C to print or display the lower triangular of a given matrix. 

#include<stdio.h>
int main()
{
  int i,j,r,c;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        if(j<i)
        printf("0\t");
        else
        printf("%d\t",A[i][j]);
      }
      printf("\n");
    }
    return 0;
}

8. Write a program in C to print or display an upper triangular matrix.

#include<stdio.h>
int main()
{
  int i,j,r,c;
    printf("enter the number of rows:");
    scanf("%d",&r);
    printf("enter the number of column:");
    scanf("%d",&c);
    int A[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        printf("enter the element A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
      }
    }
    
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        if(j>i)
        printf("0\t");
        else
        printf("%d\t",A[i][j]);
      }
      printf("\n");
    }
    return 0;
}

9. Write a program in C to accept a matrix and determine whether it is a sparse matrix.*/



/*  
10. Write a program in C to find the row with maximum number of 1s. */