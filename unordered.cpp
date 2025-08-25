#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_set<string>s;
    s.insert("Rupesh");
    s.insert("samrat");
    s.insert("Anand");

    unordered_set<string>::iterator x;

    for(x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    string key="Rupesh";
    if(s.find(key)==s.end())//ye return krega iterator s.find(key).agar oo last bale ka itterator hai iska matlab oo linearly search kr rha hai.ek ek krke search kr rha hai.agar oo dhunte dhunte last tak pahunch gya iska matlab usko key nhi mila to mai likh dunga key not found.
    {
      cout<<"key not found";
    }
    else
    {
        cout<<"key  found";
    }
    return 0;
}
