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
   friend complex operator+(complex c,complex x);
};
  complex operator+(complex c,complex x)
   {
    complex temp;
    //temp.a=a+c.a;
    temp.a=c.a+x.a;
    temp.b=c.b+x.b;
    return temp;
   }
   int main()
  {
   complex c1,c2,c3;
   c1.setdata(3,4);
   c1.showdata();
   cout<<endl;
   c2.setdata(5,6);
   c2.showdata();
   cout<<endl;
  // c3=c1.operator+(c2);//c3=c1+c2;
  c3=c1+c2;//yaha pe + operator call kiya hai isme c1,c2 ko pass kiya gya hai or jo return dega oo assign ho jayega c3 me
  c3.showdata();
   
  }
   