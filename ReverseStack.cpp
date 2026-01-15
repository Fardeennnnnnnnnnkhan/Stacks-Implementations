#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void print(stack<int> st)
{
    stack<int> temp;

    while (st.size() > 0)
    {
        int x = st.top();
        st.pop();
        temp.push(x);
    }

    while (temp.size() > 0)
    {
        cout << temp.top() <<" ";
        temp.pop();
    }
}
int main()
{

    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    print(st);
    cout<<endl;
    stack<int> gt;
    stack<int> rt;
    while (st.size() > 0)
    {
        gt.push(st.top());
        st.pop();
    }
    while (gt.size() > 0)
    {
        rt.push(gt.top());
        gt.pop();
    }

    while (rt.size() > 0)
    {
        st.push(rt.top());
        rt.pop();
    }
        print(st);
    return 0;
}
