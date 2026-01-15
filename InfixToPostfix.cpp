
            #include <iostream>
#include <stack>
using namespace std;

int pr(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    else
        return 2;
}

string solve(string v1 , string v2 , char ch){
    string s = "";
    s+= v1;
    s+= v2;
    s.push_back(ch);
    return s;
}



int main()
{

    string s = "(7+9)*4/8-3";

    stack<string> val;
    stack<char> op;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] >= 48 && s[i] <=57)
        { // s is a digit
            val.push(to_string(s[i] - 48));
        }
        else
        {
            if (op.size() == 0 ) op.push(s[i]);
             else if (s[i] == '(') op.push(s[i]);
            else  if (op.top()== '(') op.push(s[i]);
            else if(s[i] == ')') {
                while(op.top() != '('){
                   char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();

                    string ans = solve(val1 , val2 , ch);
                    val.push(ans);
                }
                op.pop();
            }

            else  if(pr(op.top()) < pr(s[i]))  op.push(s[i]);

       
            else
            { // pr(op.top()) <= pr(s[i])
                while (op.size() > 0 && pr(op.top()) >= pr(s[i]))
                {
                    char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();

                     string ans = solve(val1 , val2 , ch);
                    val.push(ans);
                }
                op.push(s[i]);
            }
        }
    }

    // The operator stackcan still have some vakue toh apna work krte rahe
    // so make it empty
    while (op.size() > 0 ){
     char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();

                    string ans = solve(val1 , val2 , ch);
                    val.push(ans);
    }

    cout<<val.top()<<endl;
    
    return 0;
}