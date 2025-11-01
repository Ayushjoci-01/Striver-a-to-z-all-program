// in this pascal tringle code there is a 3 type of question interviewer can ask
// print the specific no (formula we use is n C r formula)
// print the perticular row
// print the whole no
//fatorial of a no
#include<bits/stdc++.h>
using namespace std;
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int factorial2(int r)
{
    int f=1;
    for(int i=1;i<r;i++)
    {
        f=f*i;
    }
    return f;
}
int ncr(int n,int r)
{
    int f=factorial(n);
    int p=factorial2(r);
    int ans=f/p-(f-p);
    return ans;
}
int main()
{
    int n;
    cin>>n;
    int r;
    cin>>r;
    int ans=ncr(n,r);
    cout<<ans;
}