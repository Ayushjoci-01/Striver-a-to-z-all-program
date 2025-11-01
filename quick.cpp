#include <vector>
#include <iostream>
using namespace std;

class Solution {
  public:
    // Function to sort an array using quick sort algorithm.
    void quickSort(vector<int>& arr, int s, int e) {
        // code here
        if(s>=e)
        {
            return;
        }
        int p=partition(arr,s,e);
        quickSort(arr,s,p-1);
        quickSort(arr,p+1,e);
        
        
    }

  public:
    // Function that takes last element as pivot, places the pivot element at
    // its correct position in sorted array, and places all smaller elements
    // to left of pivot and all greater elements to right of pivot.
    int partition(vector<int>& arr, int s, int e) {
        
        // code here
        int pivotVal=arr[s];
        int count=0;
        for(int i=s+1;i<=e;i++)
        {
            if(arr[i]<=pivotVal)
            {
                count++;
            }
        }
        int pivotindex=s+count;
        swap(arr[pivotindex],arr[s]);
        int i=s;
        int j=e;
        while(i<pivotindex && j>pivotindex)
        {
            while(arr[i]<=pivotVal)
            {
                i++;
            }
            while(arr[j]>pivotVal)
            {
                j--;
            }
            if(i<pivotindex && j>pivotindex)
            {
                swap(arr[i++],arr[j--]);
            }
        }
        return pivotindex;
    }
};
int main() {
    vector<int> arr = {5, 3, 8, 4, 2, 7, 1, 10};
    Solution sol;
    sol.quickSort(arr, 0, arr.size() - 1);

    for (int i : arr) cout << i << " ";
    return 0;
}
