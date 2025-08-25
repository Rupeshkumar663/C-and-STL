#include<iostream>
using namespace std;
class item
{
   private:
   int a,b;//instance member variable
   static int k;//static member variable
   public:
    void setA(int x)
    {
        a=x;
    }
    void setB(int y)
    {
        b=y;
    }
    void setK( int z)
    {
        k=z;
    }
    int getA()
   {
    return a;
   }
   int getB()
   {
    return b;
   }
   int getK()
   {
    return k;
   }
};
int item::k=10;
int main()
{
    item i1,i2;
    i1.setA(5);
    cout<<"a="<<i2.getA();
   i1.setK(4);
    cout<<"\nk="<<i2.getK();
    return 0;
}