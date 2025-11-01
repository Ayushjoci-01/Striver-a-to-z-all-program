//program that tell the array is sorted or not
#include<bits/stdc++.h>
using namespace std;
bool issorted(vector<int>arr,int n)
{
    
    for(int j=1;j<n;j++)
    {
        if(arr[j-1]<=arr[j])
        {

        }
        else{
            return false;
        }
    }
    return true;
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
    bool ans=issorted(arr,n);
    cout<<"elment is "<<ans<<endl;
    return 0;
}