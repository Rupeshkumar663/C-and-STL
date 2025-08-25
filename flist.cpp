/*#include<iostream>
#include<forward_list>
#include<iterator>
using namespace std;
int main()
{
    forward_list<int>l1;
    forward_list<int>l2;
    forward_list<int>l3;
    l1.assign({1,2,3,4,5});
    l2.assign(5,10);
    forward_list<int>::iterator x;
    for(x=l1.begin();x!=l1.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;//cout<<"\n";
    for(x=l2.begin();x!=l2.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    l3.assign(l1.begin(),l1.end());
    for(x=l3.begin();x!=l3.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    x=l3.begin();
    x++;
    x++;
    x++;
    x++;
    l3.insert_after(x,{7,8,9});
    for(x=l3.begin();x!=l3.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    auto y=l3.begin();
    y++;
    y++;
    l3.erase_after(y);
    for(x=l3.begin();x!=l3.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    l1.push_front(7);
     for(x=l1.begin();x!=l1.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}
*/

#include<iostream>
#include<forward_list>
#include<iterator>
using namespace std;
int main()
{
    forward_list<float>l1;
    forward_list<int>l2;
    forward_list<float>l3;
    l1.assign({1.4,2.5,3.8,4.5,5.9});
    l3.assign(l1.begin(),l1.end());
    for(auto x=l3.begin();x!=l3.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    auto x=l3.begin();
    x++;
    x++;
    x++;
    l3.insert_after(x,{7,8,9});
    for(x=l3.begin();x!=l3.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    return 0;
}