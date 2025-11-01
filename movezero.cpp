#include<bits/stdc++.h>
using namespace std;
void movezero(vector<int>arr,int n)
{
    // this is a brute force approch
    vector<int>temp;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }
    //push the element in main array 
    for(int i=0;i<temp.size();i++)
    {
        arr.push_back(temp[i]);
    }
    int nonzero=temp.size();
    for(int i=nonzero;i<n;i++)
    {
        arr[i]=0;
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
    movezero(arr,n);
  
    
}