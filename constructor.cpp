#include<iostream>
using namespace std;
class complex
{
   private:
   int a,b;
   public:
   complex()
   {
    a=0;
    b=0;
   }
   complex(int x)
   {
      a=x;
      b=0;
   }
   complex(int x,int y)
   {
     a=x;
     b=y;
   }
  /* complex(int x)
   {
    a=x;
   }
   void setdata(int x,int y)
   {
    a=x;
    b=y;
   }*/
   void showdata()
   {
    cout<<"real="<<a<<"imag="<<b;
   }
    
  complex add(complex c)
   {
    complex temp(0,0);
    temp.a=a+c.a;
    temp.b=b+c.b;
    return temp;
   }
};
   int main()
  {
   complex c1(3,4),c2(2,1),c3(4),c4;
   c1.showdata();
   cout<<endl;
   c2.showdata();
   cout<<endl;
   c3.showdata();
   cout<<endl;
  }
   