#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main()
{
    stack<string>st;
    st.push("ayush");
    st.push("joshi");
    st.push("ji");
    stack<string>s2;
    while(!st.empty())
    {
        cout<<st.top()<<" ";
        s2.push(st.top());
        st.pop();
    }
    cout<<endl;
    cout<<"print the elemenet in the top to bottom";
    cout<<endl;
    while(!s2.empty())
    {
        cout<<s2.top()<<" ";
        st.push(s2.top());
        s2.pop();
    }
    return 0;

       

}