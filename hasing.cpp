//count the no of element occurance
#include<bits/stdc++.h>
using namespace std;
/*int countoccr(vector<int>arr,int n,int k)
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==k)
        {
            count++;
        }
    }
    return count;
}
int main()
{
    int n;
    cin>>n;
    int k;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter the no you want show the occurance";
    cin>>k;
    int ans=countoccr(arr,n,k);
    cout<<"so the occurance of the no is"<<ans<<endl;
}*/
/*int freq[1000000]={0};
int main()
{
    int n;
    cout<<"enter the no range"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the element"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   
    for(int i=0;i<n;i++)
    {
        freq[arr[i]]+=1;
    }
    int t;
    cin>>t;
    while(t--)
    {
        int k;
         cout<<"enter the elmenent you want occur"<<endl;
         cin>>k;
         cout<<"hash no is"<<freq[k];
    }
    return 0;
}*/
/*int main()
{
    int count=0;
    string ch;
    char c;
    cout<<"enter the string";
    cin>>ch;
    cout<<"enter the char c";
    cin>>c;
    for(int i=0;i<ch.length();i++)
    {
        if(ch[i]==c)
        {
            count++;
        }
    }
    cout<<"count the no is"<<count<<" ";
}*/
/*int main()
{
    string s;
    cout<<"enter the string";
    cin>>s;
    cout<<"enter the total no of test cases";
    int hash[26]={0};
    for(int i=0;i<s.size();i++)
    {
        hash[s[i]]++;
    }
    int t;
    cin>>t;
    while(t--)
    {
        char ch;
        cout<<"enter the char";
        cin>>ch;
        cout<<hash[ch - 'a']<<endl;
    }

}*/
int main()
{
    int n;
    cout<<"enter the no range"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the element"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   
    map<int,int>mpp;
    for(int i=0;i<n;i++)
    {
        mpp[arr[i]]++;
    }
    int t;
    cin>>t;
    while(t--)
    {
        int k;
         cout<<"enter the elmenent you want occur"<<endl;
         cin>>k;
         cout<<"hash no is"<<mpp[k]<<endl;
    }
    return 0;
}
