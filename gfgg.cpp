#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int getSecondLargest(vector<int>&arr)
{
    int n=arr.size();
    sort(arr.begin(),arr.end());
    for(int i=n-2;i>=0;i--)
    {
        if(arr[i]=arr[n-1])
        {
            return 0;
        }
    }
    return -1;
}
int main()
{
    int x;
    cin>>x;
    vector<int>arr(x);
    for(int i=0;i<arr.size();i++)
    {
        cin>>arr[i];
    }
    cout<<getSecondLargest(arr);
    return 0;
}