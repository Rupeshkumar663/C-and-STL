 #include<iostream>
 using namespace std;
 inline float area(int r);
 inline int area(int l,int b);
 int main()
 {
    int a,l,b;
    cout<<"enter the radius of circle";
    cin>>a;
    area(a);
    cout<<"area of the circle is"<<area(a);
    cout<<endl;
    cout<<"enter the length and breadth of rectangle";
    cin>>l>>b;
    area(l,b);
    cout<<"area of rectangle is"<<area(l,b);
    return 0;
 }
 float area(int r)
{
    return 3.14*r*r;
}
int area(int l,int b)
{
 return l*b;
}