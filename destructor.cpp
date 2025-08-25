#include<iostream>
 using namespace std;
class complex 
{
   private:
   int a,b;
   public:
   ~complex()
   {
    cout<<"fir milenge chalte chalte";
   }
   complex(int x,int y)//parameterized
   {
    a=x;b=y;
   }
   complex(int x)
   {
      a=x;
      b=0;
   }
   complex()
   {

   }
   complex(complex &c)
   {
     a=c.a;
     b=c.b;
   }
   void setdata(int x,int y){ a=x; b=y; }
    void displaydata(){cout<<"real="<<a<<"img="<<b;}
};
int main()
{
   complex c1(3,4),c2(2,1),c3(5,5),c4(3);
     complex c5=c1;//copy 
     c4=c2;
   c1.displaydata();
   cout<<endl;
   c2.displaydata();
   cout<<endl;
   c3.displaydata();
   cout<<endl;
   c4.displaydata();
   cout<<endl;
   c5.displaydata();
   return 0;
}