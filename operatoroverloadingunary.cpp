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
    
  complex operator+(complex c)
   {
    complex temp;
    temp.a=a+c.a;
    temp.b=b+c.b;
    return temp;
   }
   complex operator-()
   {
    complex temp;
    temp.a=-a;
    temp.b=-b;
    return temp;
   }
};
   int main()
  {
   complex c1,c2,c3,c4;
   c1.setdata(3,4);
   c1.showdata();
   cout<<endl;
   c2.setdata(5,6);
   c2.showdata();
   cout<<endl;
   //c3=c1.add(c2);
   //c3=c1.operator+(c2);
   c3=c1+c2;
   c3.showdata();
   cout<<endl;
    c4=-c3;
    c4.showdata();
   //c3=-c1+c2;
   /*c1 ne -operator ko call kiya hai or -operator ne jo return diya hai oo call +operator ko and +operator me pass kraya gya hai c2 or +operator jo return diya oo assign hua hai c3 me */
  }

