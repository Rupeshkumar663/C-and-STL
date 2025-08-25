/*Assignment - 25
 A Job Ready Bootcamp in C++, DSA and IOT MySirG
 Classes and Objects
 1. Define a class Complex to represent a complex number. Declare instance member variables to store real and imaginary part of a complex number, also define instance member functions to set values of complex number and print values of complex
 number
 #include<iostream>
 using namespace std;
 class complex 
 {
    private:
   int a,b;
   public:
   void setdata(int x,int y)
   {
    a=x;
    b=y;
   }
   void showdata()
   {
    cout<<"real="<<a<<"\timg="<<b;
   }
 };
 int main()
 {
    complex c;
    c.setdata(3,4);
    c.showdata();
 }
 
 
 2. Define a class Time to represent Time (like 3 hr 45 min 20 sec). Declare appropriate
 number of instance member variables and also define instance member functions to
 set values for time and display values of time.
 #include<iostream>
 using namespace std;
 class Time 
 {
    private:
   int h,m,s;
   public:
   void settime(int x,int y,int z)
   {
    h=x;
    m=y;
    s=z;
   }
   void showtime()
   {
    cout<<h<<"hr\t"<<m<<"tminutes\t"<<s<<"second";
   }
 };
 int main()
 {
    Time t;
    t.settime(9,30,59);
    t.showtime();
 }

 3. Define a class Factorial and define an instance member function to find the Factorial of a number using class.

 #include<iostream>
 using namespace std;
 class factorial 
 {
    private:
    int a, fact=1;
    public:
   void f1(int x)
    {
        while(x>0)
        {
           fact=fact*x;
           x--;
        }
        a=fact;
    }
   void showfacto()
    {
     cout<<"factorial of number="<<a;
    }
 };
 int main()
 {
    factorial f;
    int n;
    cout<<"enter the number:";
    cin>>n;
    cout<<endl;
    f.f1(n);
    f.showfacto();
 }
 
 4. Define a class LargestNumber and define an instance member function to find the Largest of three Numbers using the class.
 
#include<iostream>
using namespace std;
 class largenumber
 {
    public:
  void number(int x,int y,int z)
   {
      if(x>y&&x>z)
      {
       cout<<"largest number="<<x;
      }
       if(y>x&&y>z)
       {     
         cout<<"largest number="<<y;
       }
       if(z>x&&z>y)
       {
         cout<<"largest number="<<z;
       }
   }
 };
 int main()
 {
   largenumber l;
   l.number(12,9,45);
 
 }
 
#include<iostream>
using namespace std;
 class largenumber
 {
   int a;
    public:
  void number(int x,int y,int z)
   {
      if(x>y&&x>z)
       a=x;
       if(y>x&&y>z)   
         a=y;
       if(z>x&&z>y)
        a=z;
   }
   void shownumber()
   {
      cout<<"largest nuumber="<<a;
   }
 };
 int main()
 {
   largenumber l;
   l.number(12,9,45);
   l. shownumber();
 
 }
 
 5. Define a class ReverseNumber and define an instance member function to find Reverse of a Number using class.
 */




 /*
 6. Define a class Square to find the square of a number and write a C++ program to Count number of times a function is called.

 7. Define a class Greatest and define instance member function to find Largest among 3 numbers using classes.


 8. Define a class Rectangle and define an instance member function to find the area of the rectangle.

 9. Define a class Circle and define an instance member function to find the area of the circle.

 10. Define a class Area and define instance member functions to find the area of the different shapes like square, rectangle , circle etc.*/
 #include<iostream>
 using namespace std;
 class area
 {
   float s;
   public:
  void find(int x)
   {
      s=3.14*x*x;
   } 
   void findprint()
   {
      cout<<"area="<<s;
   }
 };
 int main()
 {
   area a;
   a.find(4);
   a.findprint();
 }