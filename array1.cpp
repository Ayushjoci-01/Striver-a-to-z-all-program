/*#include<bits/stdc++.h>
using namespace std;*/
//find out the largest element in an array//
/*int largest(vector<int>arr,int n)
{
    int largest=arr[0];
    for(int i=1;i<n;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
    }
    return largest;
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
    int ans=largest(arr,n);
    cout<<"so the largest element is"<<ans<<" ";
}*/
//find out the 2 largest element in an array
/*int secoundlarge(vector<int>arr,int n)
{
    //find out the large then secound large
    int large=arr[0];
    for(int i=1;i<n;i++)
    {
        if(arr[i]>large)
        {
            large=arr[i];
        }
    }
    int slarge=-1;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=large && arr[i]>slarge)
        {
            slarge=arr[i];
        }
    }
    return slarge;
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
    int ans=secoundlarge(arr,n);
    cout<<"secoundlarge is"<<ans;
}*/
