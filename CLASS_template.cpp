/*#include<iostream>
using namespace std;
int Add(int x,int y)
{
    return (x+y);
} 
float Add(float x,float y)
{
    return (x+y);
}
int main()
{
    //int sum=Add(2,3);
    float sum=Add(2.5,3);//data type issue ke karan yaha 5 de rha hai.
    cout<<"Addition of two number is "<<sum;
    return 0;
}*/
/*#include<iostream>
using namespace std;
template<class T>//class ke jagah typename bhi likh sakta hun like this template<typename T> 
T Add(T x,T y)
{
    return (x+y);
} 
float Add(float x,float y)
{
    return (x+y);
}
int main()
{
   
    float sum1=Add<float>(2.5,3);
    int sum2=Add<int>(5,3);
    cout<<"Addition of two number is "<<sum1<<endl;
    cout<<"Addition of two number is "<<sum2;
    return 0;
}
*/
/*#include<iostream>
using namespace std;
template<class T,class F,class P>
//F Add(T x,F y)
P Add(T x,F y)
{
    return (x+y);
} 
float Add(float x,float y)
{
    return (x+y);
}
int main()
{
   
    float sum1=Add<float,int,float>(2.5,3);//pahla float hai dusra int hai jo return hokar ayega oo float ayega
    int sum2=Add<int,int,int>(5,3);
    cout<<"Addition of two number is "<<sum1<<endl;
    cout<<"Addition of two number is "<<sum2;
    return 0;
}
*/
#include<iostream>
using namespace std;
template<class T,class F=int,class P=int>//same as default arguments.default parameters ke karan chal gya.
P Add(T x,F y)
{
    return (x+y);
} 
float Add(float x,float y)
{
    return (x+y);
}
int main()
{
    /*float sum1=Add<float,int,float>(2.5,3);
    int sum2=Add<int,int,int>(5,3);*/
    float sum1=Add<float,int,double>(2.5,3);
    int sum2=Add<int>(5,3);
    cout<<"Addition of two number is "<<sum1<<endl;
    cout<<"Addition of two number is "<<sum2;
    return 0;
}
