#include <iostream>
using namespace std;

int stack[10];
int top = -1;

void push(int n) {
          if(top <9) {
                    top++;
                    stack[top]= n;
          } else {
                    cout << "\n Stack is Full";
          }
}

int displayTop() {
          if(top == -1) {
                  return   -1;
          } else {
                    return stack[top];
          }
}

void pop() {
          if(top == -1) {
                    cout << "Stack is Empty " << endl;
          } else {
                    top--;
          }
}

int size() {
          return top + 1;
}

void displayArr(int arr[] ) {
          cout << "\n Stack : ";
          for(int i = 0; i <=top; i++) {
                    cout << arr[i] << " ";
          }
}

int main() {
          push(10);
          push(12);
          push(23);
          push(34);
          push(44);
          push(12);
          push(23);
          push(34);
          push(44);
          push(1);

          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          pop();
          
          cout << "Size : " << size() << endl;
          cout << top;

          displayArr(stack);
          return 0;
}