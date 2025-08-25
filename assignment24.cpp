/*Assignment - 24 Job Ready Bootcamp in C++, DSA and IOT MySirG
 Functions in C++
 1. Define a function to check whether a given number is a Prime number or not.

 #include<iostream>
 using namespace std;
 int prime(int x);
 int main()
 {
  int x;
  cout<<"enter the number:";
  cin>>x;
  prime(x);
  cout<<prime(x);
  return 0;
 }
 int prime(int x)
 {
  for(int i=2;i<=x-1;i++)
  if(x%i==0)
  return 0;
return 1;
 
 }
 
 2. Define a function to find the highest value digit in a given number.
 
#include<iostream>
using namespace std;
void highest(int x);
int main()
{
 int x;
 cout<<"enter the number:";
   cin>>x;
   highest(x);
   return 0;
}
 void highest(int x)
 {
  int y,n=0;
  while(x)
  {
   y=x%10;
   x=x/10;
   cout<<y;
   cout<<endl;
   n++;
  }
   cout<<"no. of digit:"<<n;
 }
  3. Define a function to calculate x raised to the power y.

 #include<iostream>
 using namespace std;
 float power(int x,int y);
 int main()
 {
  int x,y;
  cout<<"enter the two number";
  cin>>x>>y;
  power(x,y);
  cout<<"power of x on y is"<< power(x,y);

 }
 float power(int x,int y)
 {
  if(y==0)
  return 1;
  if(y>0)
  return x*power(x,y-1);
  else if(y<0)
  return 1/x*power(x,y+1);
 }
 

 4. Define a function to print Pascal Triangle up to N lines.

 5. Define a function to check whether a given number is a term in a Fibonacci series or
 not.

 6. Define a function to swap data of two int variables using call by reference
 
#include<iostream>
using namespace std;
void swap(int &x,int &y);
int main()
{
int x,y;
cout<<"enter the two number:";
cin>>x>>y;
swap(x,y);
}

  void swap(int &x,int &y)
 {
  int p;
  p=y;
  y=x;
  x=p;
   cout<<"swap of two no:"<<"x="<<x<<"y="<<y;
 }

 7. Write a function using the default argument that is able to add 2 or 3 numbers.
 #include<iostream>
 using namespace std;
  inline int add(int x,int y,int z=0);
  int main()
  {
    int a,b,c;
    cout<<"enter the two number:";
    cin>>a>>b;
    add(a,b);
    cout<<"sum of two number is"<<add(a,b);
    cout<<endl;
    cout<<"enter the three  number:";
    cin>>a>>b>>c;
    add(a,b,c);
    cout<<"sum of three number is"<<add(a,b,c);

  }
  int add(int x,int y,int z)
 {
  return x+y+z;
 }
 
 8. Define overloaded functions to calculate area of circle, area of rectangle and area of triangle

 9. Write functions using function overloading to find a maximum of two numbers and both the numbers can be integer or real.
 */
#include<iostream>
using namespace std;
int max(int x,int y);
double max(double x,double y);
int main()
{
  int a,b;
  double p,q;
  cout<<"enter the two number:";
  cin>>a>>b;
  max(a,b);
  cout<<"maximum:"<<max(a,b);
  cout<<endl;
  cout<<"enter the two number:";
  cin>>p>>q;
  max(p,q);
  cout<<"maximum:"<<max(p,q);

}
int max(int x,int y)
{
  return x>y?x:y;
}
 double max(double x,double y)
{
  return x>y?x:y;
}



 /*
 10. Write functions using function overloading to add two numbers having different data
 types.*/