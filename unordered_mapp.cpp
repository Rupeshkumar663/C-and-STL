/*#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_map<string,int>m;
    m["anand"]=100;
    m["kumar"]=200;
    m["samrat"]=300;
    m["samrat"]=400;
    unordered_map<string,int>::iterator x;
    for(x=m.begin();x!=m.end();x++)
    {
        cout<<"key :"<<x->first<<"value :"<<x->second<<endl;
    }
    return 0;
}*/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_multimap<string,int>m({
        {"Anand",100},{"kumar",200},
        {"samrat",300},{"samrat",300}
    });
    
    unordered_map<string,int>::iterator x;
    for(x=m.begin();x!=m.end();x++)
    {
        cout<<"key :"<<x->first<<"value :"<<x->second<<endl;
    }
    return 0;
}