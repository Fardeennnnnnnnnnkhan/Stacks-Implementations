#include<iostream>
using namespace std;

class Stack{
    public :
    int arr[5];
    int idx = -1;

    void push(int val){
        if(idx == sizeof(arr)/sizeof(arr[0])-1){
            cout<<"Stack is Full"<<endl;
        }
        idx++;
        arr[idx]  = val;
    }

    void pop(){
        if(idx == -1){
            cout<<"Stack is Empty";
        }
        idx--;
    }

    int top(){
          if(idx == -1){
            cout<<"Stack is Empty";
        }
        return arr[idx];

    }

    int size(){
        return idx+1;
    }
};

int main(){

    Stack st;
    cout<<st.top()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.pop();
    cout<<st.size()<<endl;
    cout<<st.top()<<endl;
    return 0;
}