#include<iostream>
using namespace std; 
int main()
{
    int a,b,c;
    cout<<"Enter the two number:";
    cin>>a>>b;
     try
     {
        if(b==0)
        {
        throw "Divide by zero error";
        }
        if(b==1)
        {
        throw "B one nahi sakta";
        }
        if(b==2)
        {
        throw b;//b is integer
        }
        if(b==3)
        {
            throw exception();/* ye ek function naame=exception ye exceptoin class constructor
             */
        }
        c=a/b;

     }
     catch(const char *msg)
     {
       cout<<msg<<endl;
     }
     catch(int x)
     {
        cout<<"mai shaktiman="<<x<<endl;
     }
     catch(...)
     {
        cout<<"rupesh samrat here not fear"<<endl;
     }
     cout<<"Result="<<c;
     return 0;
}