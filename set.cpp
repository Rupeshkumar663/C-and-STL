/*
#include<iostream>
#include<set>
#include<iterator>
using namespace std;
int main()
{
    //set<int> s;
    set<int,greater<int>> s;//ye reverse order me krke de degi.iterator me bhi greater<int> likhna hoga
    s.insert(1);
    s.insert(4);
    s.insert(4);
    s.insert(3);
    s.insert(10);
    s.insert(5);
    // mai chah rha hun ek or set bnana jo previous set ki help  se ban jaye.yani pahle set ko dusre set me copy krna chah rha hun.
    set<int>s2(s.begin(),s.end());//ye likhne ke baad me range dunga ki kaha se element kaha tak copy hoga.begin se lekr end tak sare element copy kr diya isme.

    set<int,greater<int>>::iterator x;
    for(x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
     for(x=s2.begin();x!=s2.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}
*/
#include<iostream>
#include<set>
#include<iterator>
using namespace std;
int main()
{
    multiset<int,greater<int>> s;
    s.insert(1);
    s.insert(4);
    s.insert(4);
    s.insert(3);
    s.insert(10);
    s.insert(5);
    set<int>s2(s.begin(),s.end());
    set<int,greater<int>>::iterator x;
    for(x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    for(x=s2.begin();x!=s2.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}