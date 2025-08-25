#include<iostream>
using namespace std;
int add( int,int );
int main()
{
    int a,b;
    cout<<"enter two number";
    cin>>a>>b;
    cout<<"sum is "<<add(a,b);
    cout<<endl;
    return 0;
}
int add(int x,int y);
{
    return x+y;
}
