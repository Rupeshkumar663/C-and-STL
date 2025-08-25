#include<iostream>
#include<deque>
#include<iterator>
using namespace std;
int main()
{
    deque<int>q;
    q.push_back(1);
    q.push_back(2);
    q.push_back(3);
    q.push_back(4);
    q.push_back(5);

    deque<int>::iterator x;
    for(x=q.begin();x!=q.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<"size="<<q.size()<<endl;
    cout<<"max size="<<q.max_size()<<endl;
    cout<<"front="<<q.front()<<endl;
    cout<<"at()="<<q.at(2)<<endl;
    q.pop_back();
    cout<<"size after pop="<<q.size()<<endl;
     cout<<"back="<<q.back()<<endl;
    return 0;
}
