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
    cout<<"real="<<a<<"imag="<<b;
   }
   friend complex operator+(complex c,int k);
};
  complex operator+(complex c,int k)
   {
    complex temp;
    //temp.a=a+c.a;
    temp.a=c.a+k;
    temp.b=c.b;
    return temp;
   }
   int main()
  {
   complex c1,c2,c3;
   c1.setdata(3,4);
   c1.showdata();
   cout<<endl;
  c3=c1+5;
  c3.showdata();
   
  }
   