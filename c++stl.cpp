#include <bits/stdc++.h> //library
using namespace std;
/*void print()
{
    cout<<"ayush";
}
int print(int a,int b)
{
    return a+b;
}*/
int main()
{
    /*print();
    int s=print(1,3);
    cout<<s;*/

    /*this is a pair in c++
    pair<int,int>p={1,2};
    cout<<p.first<<" "<<p.second<<endl;
    pair<float,float>p1{1.44,2.44};
    cout<<p1.first<<" "<<p1.second<<" "<<endl;
    //neasted pair in c++->pair inside a pair
    pair<int,pair<int,int>>p3={1,{3,5}};
    cout<<p3.first<<" "<<p3.second.second<<" "<<p3.second.first<<endl;
    pair<int,int>arr[]={{4,5},{5,6},{6,7}};
    cout<<arr[2].second;
    return 0;*/
    /*vector->vector is like a dynamic array->
    int arr[90] fix size ->91 element ->memory exceed*/
     
    /*vector<int> arr; // empty vector

    arr.push_back(2);// arr = [2]
    arr.push_back(3);
    arr.push_back(4);
    // Declare a new vector with 4 elements, all initialized to 100
    vector<int> arr2(4, 100); // arr2 = [100, 100, 100, 100]

    // Iterating using different types of iterators
    vector<int>::iterator it1 = arr2.begin();  // Points to first element
    vector<int>::iterator it2 = arr2.end();    // Points past the last element
    vector<int>::reverse_iterator it3 = arr2.rbegin(); // Reverse begin
    vector<int>::reverse_iterator it4 = arr2.rend();   // Reverse end

    cout<<arr[0]<<endl;
    cout<<arr.at(0);
    for(vector<int>::iterator it=arr.begin(); it!=arr.end(); it++)
    {
        cout<<*(it)<<endl;
    }
    for(auto it:arr)
    {
        cout<<it<<" ";
    }
    for(auto it=arr.begin();it!=arr.end();it++)
    {
        cout<<*(it)<<" "<<endl;
    }
    arr.erase(arr.begin()+1);
    //{10,20,30,40}
    for(auto it:arr)
    {
        cout<<it<<" ";
    }
    arr.erase(arr.begin()+2,arr.begin()+1);


    //insert function
    vector<int>v(2,100); //{100,100}
    v.insert(v.begin(),300);
    for(auto it:v)
    {
        cout<<it<<" ";
    }
    v.insert(v.begin()+1,2,10);
    vector<int>copy(2,50);
    v.insert(v.begin(),copy.begin(),copy.end());

    cout<<v.size();

    v.pop_back();
    vector<int>v2;

    v.swap(v2);
    v.clear();
    cout<<v.empty();*/


    //list ->similar as vector but the provide the funcanality of front 

    /*list<int>ls;
    ls.pop_back();
    ls.push_back(6);
    ls.emplace_back(5);
    ls.push_front(7);
    for(auto it:ls)
    {
        cout<<it<<" ";
    }*/

    /*deque<int>dq;
    dq.push_back(1);
    dq.push_back(2);
    dq.push_back(3);
    dq.emplace_front(5);

    dq.pop_back();
    dq.pop_back();

    dq.back();

    dq.front();

    for(auto it:dq)
    {
        cout<<it<<" ";
    }*/

    /*stack<int>st;
    st.push(4);
    st.push(3);
    st.emplace(6);

    cout<<st.top()<<" ";

    // Print all elements in the stack (from top to bottom)
    while(!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
    cout<<st.empty()<<" ";
    stack<int,int>st1,st3;
    st1.swap(st3);*/


    /*Queue data structure in c++*/
    /*queue<int>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.back()+=4;
    cout<<q.back();
    q.pop();
    cout<<q.front();*/
    
    
    /*priority Queue*/
    /*priority_queue<int>pq;
    pq.push(1);
    pq.push(2);
    pq.push(3);
    cout<<pq.top()<<" ";
    pq.pop();
    cout<<pq.top()<<" ";
    priority_queue<int,vector<int>,greater<int>> pqq;
    pqq.push(5);
    pqq.push(9);
    pqq.emplace(10);
    cout<<pqq.top();*/

    /*set->set is used in c++ to store the data in sorted and unique order*/
    /*set<int>sq;
    sq.insert(2);
    sq.insert(4);
    sq.insert(6);
    auto ot=sq.find(4);
    int cnt=sq.count(2);
  
    cout<<cnt;
    auto it=sq.lower_bound(2);
    auto it=sq.upper_bound(3);*/
    /*unordered set is similar as a set but lowerbound and upperbound does not work*/
    map<int,int> mp;
    map<int,int> mpp;
    map<int,pair<int,int>> mapp;
    map<pair<int,int>,int> mpp2;
    mapp[1] = {2, 0};
    mapp.emplace(3, make_pair(2, 0));
    mapp.insert({3, {5, 0}});
    for(auto it:mpp)
    {
        cout<<it.first<<" "<<it.second<<" "<<endl;
    }
    cout<<mpp[1];
    cout<<mpp[3];
    auto it=mpp.find(3);
    if(it != mpp.end()) {
        cout << it->first << " " << it->second << endl;
    } else {
        cout << "Key not found" << endl;
    }
} 