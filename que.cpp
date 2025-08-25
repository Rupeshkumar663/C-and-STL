#include<iostream>
#include<queue>
#include<iterator>
using namespace std;
int main()
{
    //priority_queue<int>s;
    priority_queue<int,vector<int>,greater<int>>s;
    s.push(1);
    s.push(2);
    s.push(5);
    s.push(9);
    s.push(4);
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }

    return 0;
}