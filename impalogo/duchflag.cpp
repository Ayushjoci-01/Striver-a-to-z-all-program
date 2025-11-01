//majority element
#include<bits/stdc++.h>
using namespace std;
void majorityelement(vector<int>arr,int n)
{
    int low=0;
    int high=n-1;
    int mid=0;
    for(int i=0;i<n;i++)
    {
        if(arr[mid]==0)
        {
            swap(arr[low],arr[mid]);
            mid++;
            low++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
  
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
    majorityelement(arr,n);
    for(int i=0;i<n;i++)

    {
        cout<<arr[i];
    }
    return 0;
}