#include<iostream>
using namespace std;
class Array
{
    private:
    int A[100];
     const int size=100;
    public:
   
    Array(int n,int index)//parameterized constructor
    {
        A[index]=n;
    }
    void display(int index)
    {
        cout<<A[index]<<endl;
    }
    int operator[](int index)
    {
        if(index>size)
        {
            cout<<"illegal memory excess"<<endl;
            exit(0);
        }
        return A[index];
    }
};
int main()
{
    Array b(50,10);//A[10]=50;
    b.display(10);
    cout<<b[150];//b is calling subscript operator and and passing index
    return 0;
}