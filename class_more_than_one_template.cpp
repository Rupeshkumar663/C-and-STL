/*#include<iostream>
using namespace std;
template <class T>
T max1(T x,T y)
{
    if(x>y)
    return x;
    else 
    return y;
}
int main()
{
    int x,y;
    cout<<"Enter two numbers:"<<endl;
    cin>>x>>y;
    cout<<"maximum of two numbers="<<max1<int>(x,y)<<endl;
    return 0;
}*/

#include<iostream>
using namespace std;
template<class T1,class T2,class T3>
class multi
{
 public:
 T1 x;
 T2 y;
 T3 multiplication()
 {
    return (x*y);
 }
};
int main()
{
    multi <int,int,int>m;
    m.x=5;
    m.y=6;
    cout<<"multiplication of numbers is "<<m.multiplication();
    return 0;
}