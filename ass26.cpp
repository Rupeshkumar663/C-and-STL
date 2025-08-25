/*Assignment - 26 A Job Ready Bootcamp in C++, DSA and IOT MySirG
 Member function, static, constructor


 1. Define a class Complex to represent a complex number with instance variables a and b to store real and imaginary parts. Also define following member functions
 a. void setData(int,int)
 b. void showData()
 c. Complex add(Complex)

 #include<iostream>
 using namespace std;
 class complex 
 {
    private:
  int a,b;
  public:
  void setData(int x,int y)
  {
     a=x;
     b=y;
  }
   void showData()
   {
    cout<<"real="<<a<<"img="<<b;
   }
   complex add(complex c)
   {
     complex temp;
     temp.a=a+c.a;
     temp.b=b+c.b;
     return temp;
   }

 };
 int main()
 {
    complex c1,c2,c3;
    c1.setData(3,4);
    c2.setData(9,6);
    c3=c1.add(c2);
    c1.showData();
    cout<<endl;
    c2.showData();
    cout<<endl;
    c3.showData();
    cout<<endl;
 }
 

 2. Define a class Time to represent a time with instance variables h,m and s to store
 hour, minute and second. Also define following member functions
 a. void setTime(int,int,int)
 b. void showTime()
 c. void normalize()
 d. Time add(Time)
 
#include<iostream>
using namespace std;
class Time 
{
    private:
  int h,m,s;
  public:
  void setTime(int x,int y,int z)
  {
    h=x;
    m=y;
    s=z;
  }
  void showTime()
  {
    cout<<h<<"hours\t"<<m<<"minutes\t"<<s<<"second";
  }
  void normalize()
  {
    m=m+s/60;
    s=s%60;
    h=h+m/60;
    m=m%60;
  }
  Time add(Time t)
  {
    Time temp;
    temp.h=h+t.h;
    temp.m=m+t.m;
    temp.s=s+t.s;
    return temp;
  }
};
int main()
{
   Time t1,t2,t3;
   t1.setTime(12,34,40);
   t2.setTime(22,39,48);
   t1.showTime();
   cout<<endl;
   t2.showTime();
   cout<<endl;
   t3=t1.add(t2);
   t3.normalize();
   t3.showTime();
   cout<<endl;
   
   

}


 3. Define a class Cube and calculate Volume of Cube and initialise it using constructor.

 #include<iostream>
 using namespace std;
  class cube 
  {
    private:
     int a;
     public:
     cube(int x)
     {
        a=x;
     }
    void showcube()
     {
        cout<<"volume of cube="<<a*a*a;
     }
  };
 int main()
 {
    cube c(3);
    c.showcube();
 }
 
 4. Define a class Counter and Write a program to Show Counter using Constructor.*/
 
 
 /*
 5. Define a class Date and write a program to Display Date and initialise date object using Constructors.

 #include<iostream>
 using namespace std;
 class Date 
 {
    private:
   int d,m,y;
   public:
   Date(int p,int q,int r)
   {
    d=p;
    m=q;
    y=r;
   }
   void dateshow()
   {
    cout<<"day="<<d<<"\tmonths="<<m<<"\tyears="<<y;
   }
 };
 int main()
 {
    Date d1(28,04,2025);
    d1.dateshow();
 }
 

 6. Define a class student and write a program to enter student details using constructor and define member function to display all the details.

 7. Define a class Box and write a program to enter length, breadth and height and initialise objects using constructor also define member functions to calculate volume of the box.*/
 
 
 
 /*
 8. Define a class Bank and define member functions the read principal , rate of interest and year. Another member functions to calculate simple interest and display it.Initialise all details using constructor.

 #include<iostream>
 using namespace std;
 class Bank 
 {
    private:
    int p,r,t;
    public:
    Bank(int x,int y,int z)
    {
        p=x;
        r=y;
        t=z;
    }
    void show()
    {
        cout<<"simple interest="<<p*r*t/100.0;
    }
 };
 int main()
 {
    Bank s(7000,12,10);
    s.show();
 }
 
 9. Define a class Bill and define its member function get() to take detail of customer ,calculateBill() function to calculate electricity bill using below tariff :Upto 100 unit RS. 1.20 per unit From 100 to 200unit RS. 2 per unit Above 200 units RS. 3 per unit.

 #include<iostream>
 using namespace std;
class Bill 
{
    public:
   void get(int x)//x=no.of units
    {
     if(x>0&&x<=100)
     cout<<"electricity bill="<<x*1.20;
     if(x>100&&x<=200)
     cout<<"electricity bill="<<120+(x-100)*2;
     if(x>200)
     cout<<"electricity bill="<<320+(x-200)*3;
    }
};
int main()
{
    Bill b;
    b.get(230);
}

 10. Define a class StaticCount and create a static variable. Increment this variable in a function and call this 3 times and display the result.*/
 #include<iostream>
 using namespace std;
 class StaticCount 
 {
    private:
   static int k;
   public:
   StaticCount()
   {
    k++;
   }
     void f()
    {
        cout<<"count="<<k<<endl;
    }
 };
 int StaticCount::k=0;
 int main()
 {
    StaticCount b;
    b.f();
    b.f();
    b.f();
 
 }