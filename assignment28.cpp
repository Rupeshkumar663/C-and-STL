/*Assignment - 27 A Job Ready Bootcamp in C++, DSA and IOT MySirG
 Operator overloading and friend function
 1. Define a class Complex with appropriate instance variables and member functions.
 Define following operators in the class:
 a. +
 b.-
 c. *
 d. ==
 
 #include<iostream>
 using namespace std;
class complex 
{
    private:
    int a,b;
    public:
    complex(int x,int y)//parameterized constructor
    {
        a=x;
        b=y;
    }
     complex operator+(complex c)
     {
        complex temp;
         temp.a=a+c.a;
          temp.b= b+c.b;
          return temp;
     }
     complex()//default constructor
     {

     }
     void display()
     {
        cout<<"real="<<a<<"\timg="<<b<<endl;
     }
};
 int main()
 {
    complex c1(20,23),c2(40,34);
    complex c3=c1+c2;//c1.operator+(c2);
    c1.display();
    c2.display();
    c3.display();
 }

 #include<iostream>
 using namespace std;
class complex 
{
    private:
    int a,b;
    public:
    complex(int x,int y)//parameterized constructor
    {
        a=x;
        b=y;
    }
     complex operator==(complex c)
     {
        complex temp;
         temp.a=a==c.a;
          temp.b= b==c.b;
          return temp;
     }
     complex()//default constructor
     {

     }
     void display()
     {
      cout<<"real="<<a<<"\timg="<<b<<endl;
     }
};
 int main()
 {
    complex c1(20,23),c2(20,23);
    complex c3=c1==c2;//c1.operator+(c2);
    c1.display();
    c2.display();
    c3.display();
 }
 2. Write a C++ program to overload unary operators that  is increment and decrement.


  #include<iostream>
  using namespace std;
  class student 
  {
   private:
   int age,rollno;
   public:
    student(int x,int y)
     {
      age=x;
      rollno=y;
     }
     void display()
     {
      cout<<"age="<<age<<"\trollno="<<rollno<<endl;
     }
     student operator++()//pre increment
     {
      student temp;
      temp.age=++age;
      temp.rollno=++rollno;
      return temp;
     }
     student operator++(int useless)//post increment
     {
      student temp;
      temp.age=age++;
      temp.rollno=rollno++;
      return temp;
     }
     student operator--()//pre decrement
     {
      student temp;
      temp.age=--age;
      temp.rollno=--rollno;
      return temp;
     }
     student operator--(int useless)//post decrement
     {
      student temp;
      temp.age=age--;
      temp.rollno=rollno--;
      return temp;
     }
     student()
     {
       
     }
  };
  int main()
  {
   student s1(500,01),s2(100,02);
   s1.display();
   s2.display();
   (++s1).display();//s1.operator++();
   (s1++).display();//s1.operator++();
   (--s2).display();//s2.operator--();
   (s2--).display();//s2.operator--();
   s2.display();
  }
 
 3. Write a C++ program to add two complex numbers using operator overloaded by a friend function.
 
 #include<iostream>
 using namespace std;
class complex 
{
    private:
    int a,b;
    public:
    complex(int x,int y)//parameterized constructor
    {
        a=x;
        b=y;
    }
     complex()//default constructor
     {

     }
     void display()
     {
        cout<<"real="<<a<<"\timg="<<b<<endl;
     }
     friend complex operator+(complex p,complex q);
};
complex operator+(complex p,complex q)
{
   complex temp;
    temp.a=p.a+q.a;
     temp.b= p.b+q.b;
     return temp;
}

 int main()
 {
    complex c1(20,23),c2(40,34);
    complex c3=c1+c2;//operator+(c1,c2);
    c1.display();
    c2.display();
    c3.display();
 }

 4. Create a class Time which contains:- Hours- Minutes- Seconds
 Write a C++ program using operator overloading for the following:
 1.  = = : To check whether two Times are the same or not.
 2.  >>  : To accept the time.
 3.  <<  : To display the time.
 Output*/
 #include<iostream>
 using namespace std;
 class Time
 {
   private:
   int h,m,s;
   public:
   Time(int x,int y,int z)
   {
      h=x;
      m=y;
      s=z;
   }
   void display()
 {
   cout<<"Hours:"<<h<<endl;
   cout<<"minutes:"<<m<<endl;
   cout<<"seconds:"<<s<<endl;
 }
 Time operator==(Time t)
 {
   Time temp;
   temp.h=h==t.h;
   temp.m=m==t.m;
   temp.s=s==t.s;
   return temp.h&&temp.m&&temp.s==1?cout<<"Time are same"<<endl:cout<<"Time are not same"<<endl;
 }
 Time()
 {

 }
 };
 int main()
 {
   int p,q,r;
   cout<<"Enter first Time"<<endl;
   cout<<"Enter Hours:";
   cin>>p;
   cout<<endl<<"Enter Minutes:";
   cin>>q;
   cout<<endl<<"Enter seconds:";
   cin>>r;
   cout<<"First Time"<<endl;
   Time t1(p,q,r);
   t1.display();
   cout<<"Enter Seconds Time"<<endl;
   cout<<"Enter Hours:";
   cin>>p;
   cout<<endl<<"Enter Minutes:";
   cin>>q;
   cout<<endl<<"Enter seconds:";
   cin>>r;
   cout<<"Seconds Time";
   Time t2(p,q,r);
   t2.display();
   Time t3=t1==t2;
   
 }
 
 
 
 
 
 
 /* 
5. Consider following class Numbers
 class Numbers
{
 int x,y,z;
 public:
 // methods
 };
 Overload the operator unary minus (-) to negate the numbers.
 6. Create a class CString to represent a string.
 a) Overload the + operator to concatenate two strings.
 b) == to compare 2 strings.
 7. Define a C++ class fraction
 class fraction
 {
 long numerator;
 long denominator;
 Public:
 fraction (long n=0, long d=0);
 }
 Overload the following operators as member or friend:
 a) Unary ++ (pre and post both)
 b) Overload as friend functions: operators << and >>.
 Output
8. Consider a class Matrix
 Class Matrix
 {
 int a[3][3];
 Public:
 //methods;
 };
 Overload the - (Unary) should negate the numbers stored in the object.
 Output 
9. Consider the following class mystring
 Class mystring
 {
 char str [100];
 Public:
 // methods
 };
 Overload operator “!” to reverse the case of each alphabet in the string
 (Uppercase to Lowercase and vice versa).
 10.Class Matrix
 {
 int a[3][3];
 Public:
 //methods;
 };
 Let m1 and m2 are two matrices. Find out m3=m1+m2 (use operator
 overloading).
 Output */