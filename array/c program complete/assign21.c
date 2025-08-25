/*1. Define a structure Employee with member variables id, name, salary
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
}; 
*/
/*
2. Write a function to take input employee data from the user. [ Refer structure from
question 1 ]
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
};
struct Employee input();
struct Employee input()
{
 struct Employee x;
printf("enter variableid,employee name and salary:");
scanf("%d",&x.variableid);
fflush(stdin);
fgets(x.name,20,stdin);
scanf("%f",&x.salary);
return x;
}
int main()
{
 struct Employee b;
 input(b);
  return 0;
}*/

/*
3. Write a function to display employee data. [ Refer structure from question 1 ]
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
};
void display(struct Employee x);
struct Employee input();
struct Employee input()
{
 struct Employee x;
printf("\nenter variableid,employee name and salary:");
scanf("%d",&x.variableid);
fflush(stdin);
fgets(x.name,20,stdin);
scanf("%f",&x.salary);
return x;
}
void display(struct Employee x)
{
printf("%d\n%s%f",x.variableid,x.name,x.salary);

}
int main()
{
 struct Employee x;
 printf("enter the variableid:");
 scanf("%d",&x.variableid);
 fflush(stdin);
 printf("enter the name of employee:");
 fgets(x.name,20,stdin);
 printf("enter the salary of employee:");
 scanf("%f",&x.salary);
 display(x);
  return 0;
}*/

/*
4. Write a function to find the highest salary employee from a given array of 10
employees. [ Refer structure from question 1]
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
};
void highestsalary(struct Employee x[],int size);
void display(struct Employee x);
struct Employee input();
struct Employee input()
{
 struct Employee x;
printf("\nenter variableid,employee name and salary:");
scanf("%d",&x.variableid);
fflush(stdin);
fgets(x.name,20,stdin);
scanf("%f",&x.salary);
return x;
}
void display(struct Employee x)
{
printf("%d\n%s%f",x.variableid,x.name,x.salary);
}
void highestsalary(struct Employee x[],int size)
{
  int i;
  struct Employee y;
  for(i=0;i<size;i++)
  {
   if(x[i].salary>x[i+1].salary)
   {
    y=x[i];
    x[i]=x[i+1];
    x[i+1]=y;
   }
  }
  printf("highestsalary is%f",y);
}
int main()
{
 struct Employee x[10];
 int i;
for(i=0;i<10;i++)
x[i]=input();
 display(x[i]);
  return 0;
}
*/

/*
5. Write a function to sort employees according to their salaries [ refer structure from
question 1]
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
};
void sortbysalary(struct Employee x[],int size);
void display(struct Employee x);
struct Employee input();
struct Employee input()
{
 struct Employee x;
printf("\nenter variableid,employee name and salary:");
scanf("%d",&x.variableid);
fflush(stdin);
fgets(x.name,20,stdin);
scanf("%f",&x.salary);
return x;
}
void display(struct Employee x)
{
printf("%d\n%s%f",x.variableid,x.name,x.salary);
}
void sortbysalary(struct Employee x[],int size)
{
  int i,j;
  struct Employee y;
  for(j=0;j<size;j++)
  {
    for(i=0;i<size-j;i++)
     {
      if(x[i].salary>x[i+1].salary)
      {
        y=x[i];
        x[i]=x[i+1];
        x[i+1]=y;
      }
    }
 }
}
int main()
{
 struct Employee x[10];
 int i;
for(i=0;i<10;i++)
x[i]=input();
sortbysalary(x,10);
for(i=0;i<10;i++)
 display(x[i]);
  return 0;
}*/

/*
6. Write a function to sort employees according to their names [refer structure from
question 1]*/
#include<stdio.h>
struct Employee
{
  int variableid;
  char name[20];
  float salary; 
};
void sortbyname(struct Employee x[],char[]);
void display(struct Employee x);
struct Employee input();
struct Employee input()
{
 struct Employee x;
printf("\nenter variableid,employee name and salary:");
scanf("%d",&x.variableid);
fflush(stdin);
fgets(x.name,20,stdin);
scanf("%f",&x.salary);
return x;
}
void display(struct Employee x)
{
printf("%d\n%s%f",x.variableid,x.name,x.salary);
}
void sortbyname(struct Employee x[],char[])
{
  int i,j;
  struct Employee y;
  for(j=0;j<10;j++)
  {
    for(i=0;i<10-j;i++)
     {
      if(x[i].salary>x[i+1].salary)
      {
        y=x[i];
        x[i]=x[i+1];
        x[i+1]=y;
      }
    }
 }
}
int main()
{
 struct Employee x[10];
 int i;
for(i=0;i<10;i++)
x[i]=input();
sortbyname(x,name);
for(i=0;i<10;i++)
 display(x[i]);
  return 0;
}



/*
7. Write a program to calculate the difference between two time periods.
8. Write a program to store information of 10 students and display them using structure.
9. Write a program to store information of n students and display them using structure
10. Write a program to enter the marks of 5 students in Chemistry, Mathematics and
Physics (each out of 100) using a structure named Marks having elements roll no.,
name, chem_marks, maths_marks and phy_marks and then display the percentage
of each student*/