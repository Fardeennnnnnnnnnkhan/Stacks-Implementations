#include<iostream>
#include<stack>
using namespace std;

bool checkParenthethis(string s){
    stack<char> st;
    if(s.length() % 2 != 0) return false;
    else{
       for(int i = 0 ;i<s.length() ; i++){
         if(s[i] == '(') st.push(s[i]);
         else{
             if (st.empty()) return false;

                char top = st.top();
                if(s[i]== ')' && top  != '(' || s[i]== '}' && top  != '{'|| s[i]== ']' &&  top != '[' ){
                    return false;
                }
            if(st.size() == 0)return false;
            else st.pop();
         }
       }
    }
    if(st.size()== 0) return true;
    return false;

}

int main(){
    string s = "((())))";
cout<<checkParenthethis(s);


    return 0;
}