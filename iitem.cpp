#include<iostream>
using namespace std;
class item
{
    public:
   int a,b;//instance member variable
   static int k;//static member variable
};
int item::k=10;
int main()
{
    item i1,i2;
    i1.a=5;
    cout<<"a="<<i2.a;
   i1.k=4;
    cout<<"\nk="<<i2.k;
    return 0;
}