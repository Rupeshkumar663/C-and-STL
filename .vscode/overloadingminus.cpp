
#include<iostream>
using namespace std;
class numbers
{
    private:
    int x,y,z;
    public:
    numbers(int a,int b,int c)
    {
        x=a;
        y=b;
        z=c;
    }
    void display()
    {
        cout<<"value of x="<<x<<"\n value of y="<<y<<"\n value of z="<<z<<endl;
    }
    numbers()
    {

    }
    void operator-()
    {
      
        x=-x;
        y=-y;
        z=-z;
    }
};
int main()
{
    numbers n1(2,3,4);
    -n1;// yaha pe n1 call unary minus(-) operator ko 
    n1.display();
   
}