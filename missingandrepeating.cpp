#include<bits/stdc++.h>
using namespace std;
vector<int>findmissing(vector<int>arr,int n)
{
    vector<int>ans1;
    map<int,int>mpp;
    for(int i=0;i<n;i++)
    {
        mpp[arr[i]]++;
    }
    int missing=-1;
    int repaeating=-1;
    for(int i=1;i<=n;i++)
    {
        if(mpp.find(i)==mpp.end())
        {
            missing=i;
        }
        else if(mpp[i]>1)
        {
            repaeating=i;
        }
        
    }
    ans1.push_back(missing);
    ans1.push_back(repaeating);
    return ans1;
}
int main()
{
    int n;
    cout<<"enter the range of n";
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the elements";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    //sore the repeating and missing elements;
    vector<int>ans=findmissing(arr,n);
    cout<<ans[0]<<ans[1];

}