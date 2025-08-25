#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_set<string>s;
    s.insert("Anand");
    s.insert("kumar");
    s.insert("kumari");
    s.insert("samrat");

    unordered_set<string>::iterator x;
    for(x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    string key="Anand";
    if(s.find(key)==s.end())
    {
        cout<<"key is not found";
    } 
    else
    {
        cout<<"key is found"; 
    }


}