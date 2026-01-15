#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack <int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    // st.pop();
    // cout<<st.top()<<endl;
    // cout<<st.size()<<endl;

    // How to print all the elements of the stack
    // while(st.size() >0 ){
    //     cout<<st.top()<<endl;
    //     st.pop();    
    // }

    // In above method, Print hone ke baad elements gayab hore aur kahi store nahi ho rhe 
    // store the elements in temp stack
    stack <int> temp;
cout<<"St Stack "<<endl;

while(st.size()>0){
    cout<<st.top()<<endl;
    int x = st.top();
    st.pop();
    temp.push(x);
}

//Printing temp stack;
cout<<"Temp Stack "<<endl;
while(temp.size()>0){
    cout<<temp.top()<<endl;
    temp.pop();
}


    return 0;
}