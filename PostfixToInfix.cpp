#include<iostream>
#include<stack>
using namespace std;

string solve(string v1 , string v2 , char ch ){
     string s = "";
     s += v1;
     s.push_back(ch);
     s+= v2;
     return s;
      
}


int main(){
    string s = "79+4*8/3-";

    stack <string> val;
    for(int i = 0 ; i<s.length() ;i++){
        if(s[i] >= 48 && s[i] <= 57){
            val.push(to_string(s[i] - 48));
        }
        else{
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1 , val2 , s[i]);
            val.push(ans);
        }
    }

cout<<val.top()<<endl;

    return 0;
}