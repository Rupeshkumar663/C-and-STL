#include<iostream>
#include<iterator>
#include<list>
using namespace std;
int main()
{
    list<int>l1;//jaha jaha vector likha tha baha baha list likh do bs.
    for(int i=0;i<5;i++)
    {
        l1.push_back(i*100);
    }
    l1.push_front(10);
    l1.push_back(50);
    l1.reverse();
    l1.sort();
    l1.pop_front();
    l1.pop_back();
    cout<<"Front Element "<<l1.front()<<endl;
    cout<<"back Element "<<l1.back()<<endl;
    l1.remove(200);//kisi bhi particular Element ko remove kr sakte ho.
    list<int>::iterator x;//ist iterator.
    for(x=l1.begin();x!=l1.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}
