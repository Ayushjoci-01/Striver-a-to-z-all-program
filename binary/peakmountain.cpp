#include<bits/stdc++.h>
using namespace std;
int findpeekelement(vector<int>arr,int n)
{
    //lets solve this using O(n)
    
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
    int peekel=findpeekelement(arr,n);
    cout<<peekel;
}