#include<iostream>
using namespace std;
int add(int x,int y,int z=0,int p=0);
int main()
{
    int a,b;
    cout<<"enter two number:";
    cin>>a>>b;
    cout<<"sum of two number="<<add(a,b);
    int c;
    cout<<"\nenter three number:";
    cin>>a>>b>>c;
    cout<<"sum of three number="<<add(a,b,c);
    int d;
    cout<<"\nenter four number:";
    cin>>a>>b>>c>>d;
    cout<<"sum of three number="<<add(a,b,c,d);

    return 0;
}
 int add(int x,int y,int z,int p)
{
    return x+y+z+p;
}