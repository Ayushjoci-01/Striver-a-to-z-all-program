#include<bits/stdc++.h>
using namespace std;
int countsubarray(vector<int>arr,int n,int target)
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            int currentxor=0;
            for(int k=i;k<=j;k++)
            {
                currentxor=currentxor^arr[k];
                
            }
            if(currentxor==target)
                {
                    count++;
                }
        }
    }
    return count;
}
int main()
{
    int n;
    cout<<"enter the size";
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the element";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int target;
    cout<<"enter the target";
    cin>>target;
    int ans=countsubarray(arr,n,target);
    cout<<"total subarray is"<<ans;
}