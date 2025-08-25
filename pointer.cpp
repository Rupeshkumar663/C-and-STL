#include<iostream>
using namespace std;
class complex
{
   private:
   int a,b;
   public:
   void Setdata(int a,int b)//assignment ke right  bale ko local variable mana ja rha ye to thik baat hai lekin left bale ko innstance member variable honi cchahiye to iske liye this pointer ka use krenge
   {
    this->a=a;//this->a ye instance member variable ho gya or  name conflict issue resolve ho gya  
    this->b=b;
   }
   void showdata()
   {
    cout<<"real="<<a<<"imag="<<b;
   }
    complex sumGreater(complex c)
    {
      if((a+b)>(c.a+c.b))
      return *this;//yaha c1 ke liye call hua but c1 return nhi ho rha hai ye kitna problem hai to this ka use krke return krbayenge
      else
      return c;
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
 void inputData(complex *p)
 {
    int x,y;
  cout<<"Enter real and imaginary part of a complex number";
  //cin>>p->a>>p->b;//ye nhi chlega kuki private hai
  cin>>x>>y;
  p->Setdata(x,y);//complex class me aisa nhi tha function koi jo user se data le.
 }
  int main()
  {
   complex c1,c2,c3,c4;
   inputData(&c1);
   c2.Setdata(4,5);
   c3=c1.sumGreater(c2);
   return 0;
  }

