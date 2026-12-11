#include <iostream>

using namespace std;

struct Node{
          int data;
          Node* next;
};

Node* front = nullptr;
Node* rear = nullptr;
Node* cur = nullptr;
int curSize = 0;

bool isEmpty() {
          return front == nullptr;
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
                    front = newNode;
                    rear = newNode;
          } else {
                    rear->next = newNode;
                    rear = newNode;
          }

          cur = newNode;
          curSize++;
}

void dequeue() {
          if(isEmpty()) {
                    return;
          }
          Node* temp = front;
          front = front->next;

          if(rear == temp) {
                    rear = nullptr;
          }

          if(cur == temp) {
                    cur = front;
          }

          delete temp;
          curSize--;
}

int peek() {
          if(isEmpty) return -1;
          
          return front->data;
}





