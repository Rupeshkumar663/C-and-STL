/*
1. Write a C++ program to print Hello MySirG on the screen.
#include<iostream>
using namespace std;
int main()
{
   cout<<"hello mysirg";//::=scope resolution operator
    return 0;

2. Write a C++ program to print Hello on the first line and MySirG on the second line
using endl.
#include<iostream>
using namespace std;
int main()
{
   cout<<"hello";
   cout<<endl;
   cout<<"mysirg";
   or
   cout<<"hello"<<endl<<"mysirg";
    return 0;
}

3. Write a C++ program to calculate the sum of two numbers.
#include<iostream>
using namespace std;
int main()
{
    int x,y,z;
  /*cout<<"enter the first no:";
  cin>>x;  
  cout<<"enter the second  no:";
  cin>>y;  
 z=x+y;
 cout<<"sum of "<<z;
 or
cout<<"enter the two no.:";
cin>>x>>y;
cout<<"sum of "<<x+y;
return 0;
}

4. Write a C++ program to calculate the area of a circle
#include<iostream>
using namespace std;
int main()
{
  int r;
 cout<<"radius of a circle:";
 cin>>r;
 
cout<<"area of cirlce is"<<"\t"<<3.14*r*r;
return 0;
}

5. Write a C++ program to calculate the volume of a cuboid.
#include<iostream>
using namespace std;
int main()
{
    int l,b,h;
    cout<<"enter the length,breadth and height:";
    cin>>l>>b>>h;
    cout<<"volume of cuboid is"<<l*b*h;
    return 0;
}

6. Write a C++ program to calculate an average of 3 numbers.
#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter the three no:";
    cin>>a>>b>>c;
    float avg=(a+b+c)/3.0;
    cout<<"avg of three no."<<avg;
    return 0;
}

7. Write a C++ program to calculate the square of a number

#include<iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"enter the value of x";
    cin>>x;
    y=x*x;
    cout<<"square of"<<x<<"is"<<y;
    cout<<"\n";
    cout<<endl;
    return 0;
}

8. Write a C++ program to swap values of two int variables without using third variable

#include<iostream>
using namespace std;
int main()
{
  int a,b;
  cout<<"enter the two no:";
  cin>>a>>b;
  a=a+b;
  b=a-b;  
  a=a-b;
  a=a^b;
  b=a^b;
  a=a^b;
  cout<<"swap of two no."<<a<<"\t"<<b;
   return 0;

}

9. Write a C++ program to find the maximum of two numbers.

#include<iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"enter the two no:";
    cin>>x>>y;
    if(x>y)
    cout<<"x is max";
    else
    cout<<"y is max";
    return 0;
}
10. Write a C++ program to add all the numbers of an array of size 10

#include<iostream>
using namespace std;
int main()
{
 int A[10],add=0;
 cout<<"enter the 10 no:";
 for(int i=0;i<10;i++)
 cin>>A[i];
  for(int i=0;i<10;i++)
    add=add+A[i];
   cout<<"add of no. of array is"<<add;
   return 0;
}
   */
