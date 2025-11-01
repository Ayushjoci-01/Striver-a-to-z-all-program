#include<bits/stdc++.h>
using namespace std;
int linear(vector<int>arr,int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int key;
    cin>>key;
    int ans=linear(arr,n,key);
    cout<<"so the element present at index"<<ans<<endl;
}