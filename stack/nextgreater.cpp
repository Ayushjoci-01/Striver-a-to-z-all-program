#include <bits/stdc++.h>
using namespace std;

stack<int> nextgratest(stack<int> st)
{
    vector<int> arr;
    while (!st.empty())
    {
        arr.push_back(st.top());
        st.pop();
    }

    reverse(arr.begin(), arr.end()); // now arr represents original stack order (bottom → top)

    vector<int> nge(arr.size(), -1);
    stack<int> s; // to store potential next greater elements

    for (int i = arr.size() - 1; i >= 0; i--)
    {
        while (!s.empty() && s.top() <= arr[i])
            s.pop();

        if (!s.empty())
            nge[i] = s.top();

        s.push(arr[i]);
    }

    // rebuild stack with next greater elements in same order
    stack<int> result;
    for (int i = 0; i < nge.size(); i++)
        result.push(nge[i]);

    return result;
}

int main()
{
    stack<int> st;
    st.push(4);
    st.push(1);
    st.push(6);
    st.push(5);
    st.push(4);
    st.push(7);
    st.push(2);

    st = nextgratest(st);

    while (!st.empty())
    {
        cout << st.top() << endl;
        st.pop();
    }
}
