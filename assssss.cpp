/* 6. Write a C++ Program to find Sum of Array using function template.


#include<iostream>
using namespace std;
template<class T>
T arrray(T a[],T x)
{
    T s=0;
      for(int i=0;i<x;i++)
      {
        s=s+a[i];
      }
      return s;
}

int main()
{
    int x;
    cout<<"Enter the number of size of array ";
    cin>>x;
    cout<<endl;
   int ar[x];
   for(int i=0;i<x;i++)
   {
    cin>>ar[i];
   }
    cout<<"sum of array="<<arrray<int>(ar,x);
    return 0;
}


 7. Write a C++ Program of Templated class derived from Non-templated class.
 
#include<iostream>
using namespace std;
class non_template
{
    public:
    int x;
    int setdata()
    {
        cout<<"Enter the value of x";
        cin>>x;
        return x;
    }
    void display()
    {
        cout<<"value of x is"<<x<<endl;
    }
};
template<class T>
class derived:public non_template
{
  public:
  T y,sum;
  void setdata_y()
    {
        cout<<"Enter the value of y";
        cin>>y;
        sum=y+setdata();
    }
    void display_y()
    {
        display();
        cout<<"value of y is"<<y<<endl;
         cout<<"sum="<<sum<<endl;
    }
};
int main()
{
    derived<float> d;
    d.setdata_y();
    d.display_y();
    return 0;
}


 
 8. Write a C++ Program to implement push and pop methods from stack using template*/

 #include<iostream>
 #include<stack>
 using namespace std;
 template<class T>
 void solve()
 {
    stack<T>s;
    s.push(1);
    s.push(2);
    s.push(7);
    s.push(5);
    s.push(3);
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
 }
 int main()
 {
     solve<int>();
    return 0;
 }