#include<iostream>
#include <stack>

using namespace std;

bool ValidParenthesis(string str){
    stack<char> pairs;
        for (char x:str){
            if (x == '('|| x == '['|| x =='{' ) {
                pairs.push(x);
            }else{
                char curr = pairs.top();
                pairs.pop();
                
                    if ( curr == '('&& x == ')')
                        return true;
                    if ( curr == '['&& x == ']')
                        return true;
                    if ( curr == '{'&& x == '}')
                        return true;
            }
        }   
    return false;
}

int main(){
    
    cout<< ValidParenthesis("()") << endl;
    cout<< ValidParenthesis("()[]{}") << endl;
    cout<< ValidParenthesis("(]") << endl;
    cout<< ValidParenthesis("([])") << endl;
    cout<< ValidParenthesis("([)]") << endl;
    
    return 0;
}

