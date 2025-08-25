#include<iostream>
#include<iterator>
#include<list>
using namespace std;
int main()
{
    list<int>l1;
    for(int i=0;i<5;i++)
    {
        l1.push_back(i*100);
    }
    //using push_front()----
    l1.push_front(10);
    //using push_back()----
    l1.push_back(50);
    //using reverse()--
    l1.reverse();
    //using sort()-----
    l1.sort();
    l1.pop_front();
    l1.pop_back();
    cout<<"front Element "<<l1.front()<<endl;
     cout<<"back Element "<<l1.back()<<endl;
     //using remove()---
     l1.remove(200);
    list<int>::iterator x;
    for(x=l1.begin();x!=l1.end();x++)
    {
        cout<<*x<<" ";
    }
}