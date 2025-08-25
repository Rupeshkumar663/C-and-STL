/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_map<string,int>m;
    m["Rupesh"]=100;
    m["samrat"]=200;
    m["faiz"]=300;
    m["faiz"]=400;//yaha 300 ko override kr diya.property kya hoti hai map ki key jo hoti hai oo unique hoti hai.agar repeated key ko rakhni hai to map ki jagah multimap kr doge bs.
    unordered_map<string,int>::iterator x;
    for(x=m.begin();x!=m.end();x++)
    {
        cout<<"key :"<<x->first<<",value :"<<x->second<<endl;
    }
    return 0;
}
*/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_multimap<string,int>m({
        {"Rupesh",100},
        {"samrat",200},
        {"faiz",300},
        {"faiz",400}
    });
    
    unordered_map<string,int>::iterator x;
    for(x=m.begin();x!=m.end();x++)
    {
        cout<<"key :"<<x->first<<",value :"<<x->second<<endl;
    }
    return 0;
}