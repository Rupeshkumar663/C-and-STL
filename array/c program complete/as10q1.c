 #include<stdio.h>
 float area_of_circle(int r);
 float area_of_circle(int r)
{
 float a;
 a=3.14*r*r;
return a;
}
int main()
{
    int b;
    printf("enter the value of b:");
    scanf("%d",&b);
 area_of_circle(b);
 printf("area of circle is%f",area_of_circle(b));
 return 0;
}