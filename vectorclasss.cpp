#include<iostream>
#include<vector>
#include<iterator>
#include<list>
using namespace std;
int main()
{
    vector<int> v;
    for(int i=0;i<5;i++)
    v.push_back(i*100);//0 100 200 
    for(int i=0;i<v.size();i++)
    {
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
    cout<<"size="<<v.size()<<endl;
     cout<<"capacity="<<v.capacity()<<endl;
     // using resize()------
     v.resize(5);
     for(int i=0;i<v.size();i++)
    {
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
    v.shrink_to_fit();
    for(int i=0;i<v.size();i++)
    {
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
    cout<<"size="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;
    //using iterator---------------------
    //int *p;
    vector<int>::iterator x;
    x=v.begin();
    v.end();
    //for(int i=0;i<v.size();i++)
    for( x= v.begin();x!=v.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    vector<int> v2={1,2,3,4,5,6};
    v.swap(v2);
     for(int i=0;i<v.size();i++)
     {
        cout<<v.at(i)<<" ";
     }
     cout<<endl;
     for(int i=0;i<v2.size();i++)
     {
        cout<<v2.at(i)<<" ";
     }
     cout<<endl;
     //using assign()--------------
     vector<int>v3;
     v3.assign(7,3);//v3 me 7 bar 3 ayega
     for(int i=0;i<v3.size();i++)
     {
        cout<<v3.at(i)<<" ";
     }
     cout<<endl;
     //using insert()--------
     v3.insert(v3.begin(),12);
     v3.insert(v3.end(),32);
     for(int i=0;i<v3.size();i++)
     {
        cout<<v3.at(i)<<" ";
     }
    return 0;

}
