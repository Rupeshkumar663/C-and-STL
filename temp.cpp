/*#include<iostream>
using namespace std;
int add(int x,int y)
{
   return x+y;
}
float add1(float x,float y)
{
    return x+y;
}
 float add3(float x,int y)
{
    return x+y;
}
int main()
{
  int sum=add(2,3);
  cout<<"sum of two numbers is"<<sum<<endl;
  float sum1=add1(2.4,2.5);
  cout<<"sum of two numbers is"<<sum1<<endl;
  float sum2=add3(2.4,2);
  cout<<"sum of two numbers is"<<sum2<<endl;
}



#include<iostream>
using namespace std;
template<class T>
//template<class T>
T add1(T x,T y)
{
   return x+y;
}
int main()
{
  float sum=add1<float>(2.5,3);
  cout<<"sum of two numbers is"<<sum<<endl;
  
}
  
 #include<iostream>
using namespace std;
template<class T,class F,class P>
//template<class T>
P add1(T x,F y)
{
   return x+y;
}
int main()
{
  float sum=add1<float,int,float>(2.5,3);
  cout<<"sum of two numbers is"<<sum<<endl;
  
}
  
 #include<iostream>
 using namespace std;
 template<class T,class F,class P>
P Mymax(T x,F y)
 {
    return x>y?x:y;
 }
 int main()
 {
    cout<<"max number "<<Mymax<int,int,int>(3,7)<<endl;
    cout<<"max number "<<Mymax<char,char,char>('g','e');
    return 0;
 }
    */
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
            return x*y;
        }
    };
    int main()
    {
      multi <float,int,float>m;
      m.x=5.4;
      m.y=6;
      cout<<"multiplication of Two number"<<m.multiplication()<<endl;
      return 0;
    }