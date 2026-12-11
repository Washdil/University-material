#include <iostream>
#include <stack>
#include <string>

using namespace std;

int priority(char c) {
          if(c == '^') {
                    return 3;
          } else if(c == '/' || c == '*')  {
                    return 2;
          } else if(c == '+' || c == '-') {
                    return 1;
          } else {
                    return -1;
          }
}

void infixToPostFix(string s) {
          stack <char> st;
          string result;

          for(int i = 0; i < s.length(); i++) {
                    char c = s[i];

                    if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
                              result = result + c;
                    }
                    else if(c == '(') {
                              st.push('(');
                    }
                    else if(c == ')') {
                              while(st.top() != '(') {
                                        result = result + st.top();
                                        st.pop();
                              }  
                              st.pop();               
                      }
                    else {
                              while(!st.empty() && priority(s[i]) <= priority(st.top())) {
                                        result = result + st.top();
                                        st.pop();
                              }
                              st.push(c);
          
                    }
          }

          while(!st.empty()) {
                    result = result + st.top();
                    st.pop();
          }

          cout << "Postfix Expression is : " << result << endl;
}

int main() {
          string exp = "(p+q)*(m-n)";
          cout << "Infix expression is : " << exp << endl;
          infixToPostFix(exp);
          return 0;
}