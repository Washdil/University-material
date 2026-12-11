#include <iostream>
using namespace std;


struct Node {
          int data;
          Node* next;
};

Node* head = nullptr;
Node* cur = nullptr;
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
          newNode->next = head;
          head = newNode;
          cur  = newNode;
          curSize++;
}

void pop() {
          if(isEmpty()) {
                    return;
          }

          Node* temp = head;
          head = head->next;

          if(cur == temp) {
                    cur = head;
          }

          delete temp;
          curSize--;
}

int peek() {
          if(isEmpty()) {
                    return -1;
          }

          return head->data;
}


void displayList() {
          if(isEmpty()) {
                    return;
          }


          Node* temp = head;
          while(temp != nullptr) {
                    cout << temp->data << " -> ";
                    temp = temp->next;
          } cout << endl;
}


int main() {

          push(10);
          push(20);
          push(30);
          pop();

          displayList();
          cout << "Top is : " << peek() << endl;
          return 0;
}

