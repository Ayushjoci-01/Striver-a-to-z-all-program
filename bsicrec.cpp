#include<bits/stdc++.h>
using namespace std;

/*void print(){
    int count=0;
    if(count==4)
    {
        return;
    }
    cout<<count<<endl;
    count++;
    print();
}*/
/*void printName(int i,int n)
{
    if(i>n)
    {
        return;
    }
    cout<<"ayush joshi";
    printName(i+1,n);
}*/
/*void printname2(int i,int n)
{
    if(i>n)
    {
        return;
    }
    cout<<i<<" ";
    printname2(i+1,n);

}*/
/* Commented out old main function to avoid ambiguity */
/* Commented out old main function to avoid ambiguity */
/*
int main()
{
    // print();
    // print the name 5 times
    // int n;
    // cin>>n;
    // printName(1,n);
    // printname2(1,n);
    // return 0;
}
*/
/*void printDescending(int i,int m)
{
    if(i<1)
    {
        return;
    }
    cout<<i<<" ";
    printDescending(i-1,m);
}
int main(){
    int m;
    cin>>m;
    printDescending(m,m);
    
}*/
//parameterized and non parameterised function
/*int sum(int n)
{
    if(n==0)
    {
        return 0;
    }
    return n+sum(n-1);
}
int main()
{
    int n;
    cin>>n;
    cout<<sum(n);
}*/
void reverseArray(int i, int j, vector<int>& arr)
{
    if(i > j)
    {
        return;
    }
    swap(arr[i], arr[j]);
    reverseArray(i + 1, j - 1, arr);
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; ++i)
    {
        cin >> arr[i];
    }
    reverseArray(0, arr.size() - 1, arr);
    for(int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}