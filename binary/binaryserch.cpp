#include<bits/stdc++.h>
using namespace std;
int binary(vector<int>arr,int target)

{
    int s=0;
    int e=arr.size()-1;
    while(s<=e)
    {
        int mid=(s+e)/2; //s+(e-s)/2
        if(arr[mid]==target)
        {
            return mid;
        }
        if(arr[mid]<target)
        {
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return -1;
}
int main()
{
    
    int n;
    cout<<"enter the size of n";
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the elements";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int target;
    cout<<"enter the target";
    cin>>target;
    int ans=binary(arr,target);
    cout<<"ans is"<<ans;
}