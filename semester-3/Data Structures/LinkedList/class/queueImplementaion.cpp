#include <iostream>

using namespace std;

struct Node {
          int data;
          Node* next;
};

Node* head = nullptr;
Node* tail = nullptr;
Node* current = nullptr;
int cursize = 0;


bool isEmpty() {
          return head == nullptr; 
}



Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          return newNode;
}


void enqueue(int value) {
          Node* newNode = createNode(value);

          if(isEmpty()) {
                    head = newNode;
                    tail = newNode;
          }
          else {
          tail->next = newNode;
          tail = newNode;
          }

          current = newNode;
          cursize++;


}


void dequeue() {
          if(isEmpty()) {
                    cout << "Queue is Empty";
                    return;
          }

          Node* temp = head;
          head = head->next;

          if(head == nullptr) {
                    tail = nullptr;
          }

          if(current = temp) {
                    current = head;
          }

          delete temp;
          cursize--;
}

int front() {
          if(isEmpty()) {
                    cout << "Queue is Empty";
                    return -1;
          }

          return head->data;
}

int rear() {
          if(isEmpty()) {
                    cout << "Queue is Empty";
                    return -1;
          }

          return tail->data;
}

void displayQueue() {
          if(isEmpty()) {
                    cout << "Queue is Empty";
                    return;
          } 

          Node* temp = head;

          while(temp != nullptr) {
                    cout << temp-> data << "->" ;
                    temp = temp->next;
          } cout << endl;
}

int main() {
          enqueue(10);
          enqueue(20);
          enqueue(30);
          displayQueue();

          dequeue();

          displayQueue();
          dequeue();
          dequeue();
          displayQueue();mm
          return 0;
}




