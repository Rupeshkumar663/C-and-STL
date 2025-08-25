#include<iostream>
using namespace std;
int add(int,int,int=0);
int main()
{
   int a,b;
   cout<<"enter the two numbers:";
   cin>>a>>b;
   add(a,b);
  cout<<"sum of two no is"<<add(a,b);
  cout<<endl;
  int c;
  cout<<"enter the three number";
  cin>>a>>b>>c;
  add(a,b,c);
  cout<<"sum of three no is"<<add(a,b,c);

  return 0;
}
int add(int x,int y,int z)
{
 return x+y+z;
}