#include <iostream>
#include <string>

using namespace std;

const int maxSize = 10;
char stack[maxSize];
int top = -1;

bool isEmpty() {
          return top == -1;
}

bool isFull() {
          return top == maxSize - 1;
}

void push(char value) {
          if(isFull()) {
                    cout << "Cannot push as the Stack is Full" << endl;
                    return;
          }

          stack[++top] = value;
}

char pop() {
          if(isEmpty()) {
                    cout << "Cannot Pop as the stack is Empty" << endl;
                    return '\0';
          }

          return stack[top--];
}

bool isMatchingPair(char opening, char closing) {
          return (opening == '(' && closing == ')' ||
                  opening == '[' && closing == ']' ||
                  opening == '{' && closing == '}'  
          );
}

bool isBalanced(string input) {
          if(input.length() > maxSize) {
                    cout << "String length "<< input.length() << " exceeds the maxlength" << endl;
                    return false;
          }

          for(int i = 0; i < input.length(); i++) {
                    char current = input[i];

                    if(current == '(' || current == '[' || current == '{') {
                              push(current);
                    } 

                    else if(current == ')' || current == ']' || current == '}') {
                              if(isEmpty()) {
                                        return false;
                              }

                              char topChar = pop();

                              if(!isMatchingPair(topChar, current)){
                                        return false;
                              }
                    }
          }

          return isEmpty();
}

int main() {
          string input;
          cout << "Enter a string with () , [] and {} in max (" << maxSize << endl;

          getline(cin, input);

          cout << "input string is : " << input << endl;

          if(isBalanced(input)) {
                    cout << "Balanced " << endl;
          } else {
                    cout << "Not Balanced" << endl;
          }
          return 0;
}