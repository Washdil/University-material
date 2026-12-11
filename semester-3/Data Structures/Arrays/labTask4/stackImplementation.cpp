#include <iostream>
using namespace std;

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        cout << "Stack Overflow" << endl;
        return;
    }
    stack[++top] = value;
}

int pop() {
    if (top == -1) {
        cout << "Stack Underflow" << endl;
        return -1;
    }
    return stack[top--];
}

int peek() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return -1;
    }
    return stack[top];
}

bool isEmpty() {
    return top == -1;
}

void display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    for (int i = 0; i <= top; i++) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    cout << "Top element: " << peek() << endl;
    pop();
    display();
    cout << "Top element after pop: " << peek() << endl;
    return 0;
}
