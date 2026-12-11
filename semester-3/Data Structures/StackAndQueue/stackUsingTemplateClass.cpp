#include <iostream>
#include <string> 

using namespace std;

template <typename T> 
class Stack {
    private:
    static const int MAX_SIZE = 100;
    T arr[MAX_SIZE];
    int top;
    
    public:
    Stack() : top(-1) {}
    
    bool isFull() {
        return top == MAX_SIZE - 1;
    }

    bool isEmpty() {
        return top == -1;
    }

    void push(T value) {
        if(isFull()) {
            cout << "Stack overflow. Cannot Push\n";
        } else {
            top++;
            arr[top] = value;
        }
    }

    void pop() {
        if(isEmpty()) {
            cout << "Stack is empty. Cannot Pop\n";
        } else {
            top--;
        }
    }

    T getTop() {
        if(top >= 0) {
            return arr[top];
        } else {
            cout << "Stack is empty. No element\n";
            return T();
        }
    }

    void display() {
        if(isEmpty()) {
            cout << "Stack is empty.\n";
        } else {
            cout << "Stack elements are: ";
            for(int i = 0; i <= top; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
}; 

int main() {
    Stack<int> stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    cout << "Top element is: " << stack.getTop() << endl;
    stack.display();
    stack.pop(); 
    cout << "Top element after pop is: " << stack.getTop() << endl;
    stack.display();

    Stack<string> name; 
    name.push("Washdil");
    name.push("Wadood");
    name.push("Balach");

    cout << "Top element is: " << name.getTop() << endl;
    name.display();
    name.pop(); 
    cout << "Top element after pop is: " << name.getTop() << endl;
    name.display();


    Stack<string> subject;

    subject.push("DSA");
    subject.push("Computer Networks");
    subject.push("Object Oriented Programming");
    
    cout << "Top element is: " << subject.getTop() << endl;
    subject.display();
    subject.pop(); 
    cout << "Top element after pop is: " << subject.getTop() << endl;
    subject.display();

    return 0;
}