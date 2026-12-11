#include <iostream>

using namespace std;


const int maxSize = 10;
int stack[maxSize];
int top = -1;

bool isfull() {
          return top == maxSize - 1;
}

bool isEmpty() {
          return top == -1;
}

void push(int value) {
          if(isfull()) {
                    cout << "stack is full : cannot push " << endl;
                    return;
          } 

          stack[++top] = value;
}


int pop() {
          if(isEmpty()) {
                    cout << "Cannot pop , the stack is Empty : " << endl;
                    return -1;
          }

          return stack[top--];
}

int evaluatePostfix(string input) {
          for(int i = 0; i< input.length(); i++) {
                    char c = input[i];

                    if(c == ' ') {
                              continue;
                    } 

                    if(c >= '0' && c <= '9') {
                              int num = c - '0';
                              push(num);
                    }

                    else if (c == '+' || c == '-' || c == '*' || c == '/') {
                              int num2 = pop();
                              int num1 = pop();
                              int result;

                              if(c == '+') result = num1 + num2;
                              else if(c == '-') result = num1 - num2;
                              else if(c == '*') result = num1 * num2;
                              else if(c == '/') {
                                        if(num2 == 0) {
                                                  cout << "Cannot divide by 2" << endl;
                                                  return 0;
                                        } 
                                        result = num1 / num2;
                              }
                              push(result);
                    }
          }
          return pop();
}

int main() {

          string input;
          cout << "Enter the postfix expressioin " << endl;
          getline(cin, input);

          cout << "Postfix expression is : " << input << endl;
          int result = evaluatePostfix(input);

          cout << "final : " << result << endl;

          return 0;
}

