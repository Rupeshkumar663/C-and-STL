/*/*#include<iostream>
#include<set>
#include<iterator>
using namespace std;
int main()
{
    set<int,greater<int>>s;
    s.insert(1);
    s.insert(4);
    s.insert(4);
    s.insert(3);
    s.insert(10);
    s.insert(5);
    set<int>s2(s.begin(),s.end());
    for(auto x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    for(auto x=s2.begin();x!=s2.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}

#include<iostream>
#include<set>
#include<iterator>
using namespace std;
int main()
{
    multiset<int>s;
    s.insert(1);
    s.insert(4);
    s.insert(4);
    s.insert(3);
    s.insert(10);
    s.insert(5);
    set<int>s2(s.begin(),s.end());
    for(auto x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    for(auto x=s2.begin();x!=s2.end();x++)
    {
        cout<<*x<<" ";
    }
    return 0;
}*/
#include<iostream>
#include<set>
#include<queue>
#include<iterator>
using namespace std;

int main(){

   /* set<float>s;
    set<float>::iterator it;
    s.insert(12.5);
    s.insert(22.5);
    s.insert(42.5);
    s.insert(32.5);
    s.insert(52.5);
    for(it = s.begin(); it!=s.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    s.erase(22.5);
    for(it = s.begin(); it!=s.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;*/
    queue<int>q;
    q.push(23);
    q.push(43);
    q.push(33);
    q.push(23);
    q.push(13);
    

    return 0;
}