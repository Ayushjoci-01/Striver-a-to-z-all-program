#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    stack<int>st2;
    while(!st.empty())
    {
        st2.push(st.top());
        st.pop();
    }
    int element;
    cout<<"enter the element you want to push"<<endl;
    cin>>element;
    st.push(element);
    while(!st2.empty())
    {
        st.push(st2.top());
        st2.pop();
    }

    cout<<"print the stack";
    while(!st.empty())
    {
        cout<<st.top()<<endl;
        st.pop();
    }

}