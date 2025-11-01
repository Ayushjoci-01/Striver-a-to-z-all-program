#include<bits/stdc++.h>
using namespace std;
int firstocc(vector<int>arr,int n,int key)
{
    int s=0;
    int e=arr.size()-1;
    int ans=-1;
    while(s<=e)
    {
        int mid=s+(e-s)/2;
        if(arr[mid]==key)
        {
            ans=mid;
            e=mid-1;
        }
        else if(arr[mid]<key)
        {
            s=mid+1;
        }
        else{
            e=mid-1;
        }

    }
    return ans;

}
int secondocc(vector<int>arr,int n,int key)
{
    int s=0;
    int e=arr.size()-1;
    int ans=-1;
    while(s<=e)
    {
        int mid=s+(e-s)/2;
        if(arr[mid]==key)
        {
            ans= mid;
            s=mid+1;
        }
        else if(arr[mid]<key)
        {
            s=mid+1;
        }
        else{
            e=mid-1;
        }

    }
    return ans;
}
int main()
{
    int n;
    int key;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter the target";
    cin>>key;
    int first=firstocc(arr,n,key);
    int second=secondocc(arr,n,key);
    vector<int>ans;
    ans.push_back(first);
    ans.push_back(second);
    for(auto it:ans)
    {
        cout<<it<<" ";
    }
}