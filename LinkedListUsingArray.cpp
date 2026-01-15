#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};



class Stack{
    public :

    Node* head ;
    int size;

    Stack(){
        head = NULL;
        size = 0;
    }
   
    void push(int val){
        Node* temp = new Node(val);
        temp->next = head;
        head = temp;
        size++;
    }

    void pop(){
        if(head == NULL){
            cout<<"Stack is Empty"<<endl;
            return ;
        }
      head = head->next;
      size--;
    }

    int top(){
             if(head == NULL){
            cout<<"Stack is Empty"<<endl;
            return -1 ;
        }
        return head->val;

    }
    void PrintRec(Node* temp){
        if(temp == NULL) return;
        PrintRec(temp->next);
        cout<<temp->val<<" ";
    }

    void displayRec(){
        Node* temp = head;
        PrintRec(temp);
        cout<<endl;
    } 

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

    
};

int main(){

    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.pop();
    st.top();
    cout<<endl;
    st.display();
    st.displayRec();
    return 0;
}