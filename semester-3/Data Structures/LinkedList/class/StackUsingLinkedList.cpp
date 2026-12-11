#include <iostream> 

using namespace std;

struct Node {
          int data;
          Node* next;
};

Node* head = nullptr;
Node* current = nullptr;
int curSize = 0;

bool isEmpty() {
          return head == nullptr;
}

Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          return newNode;
}


void push(int value) {
          Node* newNode = createNode(value);

          if(isEmpty()) {
                    head = newNode;
                    
          } else {
                    newNode->next = head;
                    head = newNode;
          }

          current = newNode;
          curSize++;
}

void pop() {
          if(isEmpty()) {
                    cout << "stack is Empty" << endl;
                    return;
          }

          Node* temp = head;
          head = head->next;

          if(current = temp) {
                    current = head;
          }

          delete temp;
          curSize--;
}


int top() {
          if(isEmpty()) {
                    cout << "stack is empty" << endl;
                    return -1;
          }

          return head->data;
}

void displayStack() {
          if(isEmpty()) {
                    cout << "Stack is Empty" << endl;
                    return;
          }

          Node* temp = head;
          while(temp != nullptr) {
                    cout << temp->data << " ->";
                    temp = temp->next;
   
       } cout << endl;
}


int main() {

          push(34);
          push(44);
          push(55);

          displayStack();

          pop();

          displayStack();
          return 0;
}



