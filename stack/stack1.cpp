//STL in stack
#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st;
    cout<<"size of an stack"<<st.size()<<endl;

    //push in the stack
    st.push(10); //1-10
    st.push(30); //2-30
    st.push(80); //3-80
    st.push(20); //4-20 stack follow lifo then top is 20

    //print the top of the stack ans=20
    cout<<st.top()<<endl;

    //print the size of an stack ->ans=4
    cout<<"size of an stack"<<st.size()<<endl;


    st.pop();

    cout<<"top of the stack is"<<st.top()<<endl;

    while(!st.empty())
    {
        cout<<st.top()<<endl;
        st.pop();
    }

    
   
}