#include<iostream>
using namespace std;
int main()
{
    try
    {
        throw 'a';//
    }
    catch(int x)// catch one or more than one bna sakta hun
    {
        cout<<"cought "<<x;
    }
    catch(...)
    {
        cout<<"default Exception\n";
    }
    return 0;
}