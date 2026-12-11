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
                    cout << "Cannot push Stack is Full" << endl;
                    return;
          }

          stack[++top] = value;
}

char pop() {
          if(isEmpty()) {
                    cout << "Cannot pop as Stack is Empty : " << endl;
                    return '\0';
          }

          return stack[top--];
}

string reverseString(string input) {
          if(input.length() > maxSize) {
                    cout << "String length : " << input.length() << " exceeds the " << maxSize << endl;
                    return input;
          }

          for(int i = 0 ; i < input.length(); i++ ){
                    push(input[i]);
          }


          string reversed = "";
          while (!isEmpty()) {
                    reversed += pop();
          }

          return reversed;
}

int main() {
          string input;
          cout << "Enter string to reverse :  max " << maxSize << " characters" << endl;
          
          getline(cin, input);

          cout << "Original Array: " << input << endl;

          string result = reverseString(input);
          cout << "Reversed String is : " << result << endl;

          return 0;
}