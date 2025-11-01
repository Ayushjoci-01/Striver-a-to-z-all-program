#include<bits/stdc++.h>
using namespace std;
int morsalgo(vector<int>arr,int n)
{
    int count=0;
    int element=0;
    for(int i=0;i<n;i++)
    {
        if(count==0)
        {
            count=1;
            element=arr[i];
        }
        else if(arr[i]==element)
        {
            count++;
        }
        else{
            count--;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]==element)
        {
            count++;
        }
        if(count>(arr.size()/2))
        {
            return element;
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
    int ans=morsalgo(arr,n);
    cout<<"so the ans is"<<ans<<endl;
}