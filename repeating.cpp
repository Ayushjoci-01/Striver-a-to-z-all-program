#include<bits/stdc++.h>
using namespace std;
void marge(vector<int>& arr, int s, int e)
{
    int mid = s + (e - s) / 2;
    int len1 = mid - s + 1;
    int len2 = e - mid;
    int* first = new int[len1];
    int* second = new int[len2];

    // Copy elements to first array
    for (int i = 0; i < len1; i++)
    {
        first[i] = arr[s + i];
    }
    // Copy elements to second array
    for (int i = 0; i < len2; i++)
    {
        second[i] = arr[mid + 1 + i];
    }

    int index1 = 0;
    int index2 = 0;
    int k = s;

    // Merge the two arrays back into arr
    while (index1 < len1 && index2 < len2)
    {
        if (first[index1] < second[index2])
        {
            arr[k++] = first[index1++];
        }
        else
        {
            arr[k++] = second[index2++];
        }
    }
    while (index1 < len1)
    {
        arr[k++] = first[index1++];
    }
void mergesort(vector<int>& arr, int s, int e)
{
    if (s >= e)
    {
        return;
    }
    int mid = s + (e - s) / 2;
    mergesort(arr, s, mid);
    mergesort(arr, mid + 1, e);
    marge(arr, s, e);
}
    {
        return ;
    }
    mergesort(arr,s,mid);
    mergesort(arr,mid+1,e);
    marge(arr,s,e);

}
int main()
{

    int n;
    cout<<"enter the size of n"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the element"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    mergesort(arr,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
    }
    return 0;

}