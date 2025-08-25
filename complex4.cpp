#include<iostream>
 using namespace std;
class complex 
{
   private:
   int a,b;//not global variable,not local variable,instance member variable
   public:
   void setdata(int x,int y)
   {
    a=x;
    b=y;
    }
    
   complex Add(complex c)
    {
        complex temp;
       temp.a=a+c.a;//a=c1,c.a=c2
       temp.b=b+c.b;//b=c1,c.b=c2
        return temp;//returning object
    }
    void displaydata();
};
void complex::displaydata()
    {
     cout<<"real="<<a<<"img="<<b;
    }
int main()
{
    complex c1,c2,c3,c5;
   c1.setdata(3,4);
   c2.setdata(5,6);
   //c3=c1+c2;
   c3=c1.Add(c2);
   c3.displaydata();
   return 0;
}