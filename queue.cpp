/*
#include<iostream>
#include<queue>
#include<iterator>
using namespace std;

int main()
{
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(10);
    q.push(6);
    //jab tak meri queue khali na ho jaye tab tak front se khali krte jana hai.
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}
*/
#include<iostream>
#include<queue>
#include<iterator>
using namespace std;

int main()
{
   // priority_queue<int>q;//ye reverse sorted kr dega.
    priority_queue<int,vector<int>,greater<int>>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(10);
    q.push(6);
    //jab tak meri queue khali na ho jaye tab tak front se khali krte jana hai.
    while(!q.empty())
    {
        cout<<q.top()<<" ";
        q.pop();
    }
    return 0;
}