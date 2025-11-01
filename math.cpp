//count the digit in a number
#include<bits/stdc++.h>
using namespace std;
int main()
{
    /*count the digit of a number
    int n;
    cin>>n;
    int count=0;
    while(n>0)
    {
        int lastdigit=n%10;
        n/=10;
        count++;

    }
    cout<<count<<" ";*/

    // int n;
    // cin>>n;
    /*for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            cout<<i<<" ";
        }
    }*/

   /* int n;
    cin>>n;
    vector<int>ls;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n % i == 0)
        {
            cout << i << " ";
            if((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for(auto it : ls)
    {
        cout << it << " ";
    }
    return 0;*/
    /*
    int count=0;
    int n;
    cout<<"enter the no";
    cin>>n;
    if(n<=1){
        return false;
    }
    for(int i=2;i<n;i++){
        if(n%i==0){
            cout<<"Not a Prime no"<<" ";
        }
        else{
            cout<<"Prime no"<<" ";
        }
    }
    
    return 0;*/

    // gcd of a number
    // brute force approch
    //n1-20 n2=40
    //20=1,2,4,5,10,20
    //40=1,2,4,5,10,20,40 ->20
    int x,y;
    cin>>x;
    cin>>y;
    int gcd=1;
    for(int i=1;i<=min(x,y);i++)
    {
        if(x%i==0 && y%i==0)
        {
            gcd=i;
        }
    }
    cout<<gcd<<" ";

    //12->1,2,3,4,6,12
    //24->1,2,3,8,12
}