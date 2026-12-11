#include <iostream>

using namespace std;

struct Node {
          int data;
          Node* next;
};

Node* head = nullptr;
Node* cur = nullptr;
Node* curSize = 0;


bool isEmpty() {
          return head == nullptr;
}


Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          return newNode;
}


void insertAtStart(int value) {
          Node* newNode = createNode(value);
          newNode->next = head;
          head = newNode;

          cur = newNode;
          curSize++;
}

void insertAtCurrent(int value) {
          if(cur == head) {
                    insertAtStart(value);
          }

          Node* newNode = createNode(value);
          newNode->next = cur->next;
          cur->next = newNode;
          cur = newNode;
          curSize++;
}

void insertAtEnd(int value) {
          Node* newNode = createNode(value);

          Node* temp = head;
          while(temp->next != nullptr) {
                    temp = temp->next;
          }

          temp->next = newNode;
          cur = newNode;
          curSize++;
}

void deleteHead() {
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

void deleteCurrent() {
          if(isEmpty()) {
                    return;
          }

          if(cur == head) {
                    deleteHead();
          }

          Node* prev = head;
          while(prev->next != cur) {
                    prev = prev->next;
          }

          prev->next = cur->next;
          delete cur;
          cur = prev;
          curSize--;
}

void deleteAtEnd() {
          if(isEmpty()) {
                    return;
          }

          if(head->next == nullptr) {
                    deleteHead();
          }


          Node* temp = head;
          while(temp->next->next != nullptr) {
                    temp = temp->next;
          }

          Node* last = temp->next;
          temp->next = nullptr;

          if(cur == last) {
                    cur = temp;
          }

          delete last;
          curSize--;
}

void next() {
          if(cur != nullptr || cur->next != nullptr) {
                    cur = cur->next;
          }
}

void prev() {
          if(cur != nullptr || cur != head) {
                    Node* temp = head;
                    while(temp->next != cur) {
                              temp = temp->next;
                    }

                    cur = temp;
          }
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

          insertAtStart(10);
          insertAtStart(20);
          insertAtEnd(30);
          insertAtStart(40);
          next();
          next();

          deleteCurrent();

          displayList();
          cout << "Current is At " << cur->data << endl;
          return 0;
}