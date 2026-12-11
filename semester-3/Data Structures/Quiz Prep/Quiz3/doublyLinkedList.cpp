#include <iostream>

using namespace std;

struct Node {
          int data;
          Node* next;
          Node* prev;
};

Node* head = nullptr;
Node* cur = nullptr;
int curSize = 0;


Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          newNode->prev = nullptr;
          return newNode;
}

bool isEmpty() {
           return head == nullptr;
}

void insertAtStart(int value) {
          Node* newNode = createNode(value);
          newNode->next = head;
          if(head != nullptr) {
          head->prev = newNode;
          }
          head = newNode;
          cur = newNode;
          curSize++;
}

void insertAtCurrent(int value) {
          if(cur == nullptr) {
                    insertAtStart(value);
                    return;
          }

          Node* newNode = createNode(value);
          newNode->next = cur->next;
          newNode->prev = cur;

          if(cur->next != nullptr) {
                    cur->next->prev = newNode;
          }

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
          newNode->prev = temp;

          cur = newNode;
          curSize++;
}

void deleteHead() {
          if(isEmpty()) {
                    return;
          }
          Node* temp = head;
          head = head->next;
          if(head !=nullptr) {
                    head->prev = nullptr;
          }

          if(cur == temp) {
                    cur = head;
          }

          delete temp;
          curSize--;
}

void deleteAtCurrent() {
          if(cur == nullptr) {
                    return;
          }

          if(cur == head) {
                    deleteHead();
          }

          Node* prevNode = cur->prev;
          Node* nextNode = cur->next;

          if(prevNode != nullptr) {
                    prevNode->next = cur->next;
          }

          if(nextNode != nullptr) {
                    nextNode->prev = cur->prev;
          }

          Node* temp = cur;
          cur = prevNode;

          delete temp;
          curSize--;
}

void deleteEnd() {
          if(isEmpty()) {
                    return;
          }

          if(head->next == nullptr) {
                    deleteHead();
          }


          Node* temp = head;
          while(temp->next != nullptr) {
                    temp = temp->next;
          }

          if(cur == temp) {
                    cur = temp->prev;
          }

          temp->prev->next = nullptr;
          delete temp;
          curSize--;
}

void displayList() {
          if(isEmpty()) {
                    return;
          }

          Node* temp = head;

          while(temp != nullptr) {
                    cout << temp->data << " -> ";
                    temp = temp->next;
          }
          cout << endl;

}



int main() {

          insertAtStart(10);
          insertAtCurrent(20);
          insertAtEnd(30);

          displayList();
          return 0;
}