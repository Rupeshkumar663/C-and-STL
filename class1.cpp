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
    inline void showdata();
};
 void complex::showdata()
   {
    cout<<"real="<<a<<"imag="<<b;
   }
   int main()
  {
   complex c1,c2;
   int a,b,x,y;
   cout<<"enter the real part:";
   cin>>a>>x;
   cout<<endl;
   cout<<"enter the real part:";
   cin>>b>>y;
   cout<<endl;
   c1.setdata(a,b);
   c1.showdata();
   cout<<endl;
   c2.setdata(x,y);
   c2.showdata();
}