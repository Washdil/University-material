#include <iostream>
using namespace std;

struct Node {
          int data;
          Node* next;
          Node* prev;
};

Node* head = nullptr;
Node* current = nullptr;
int curSize = 0;

Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          newNode->prev = nullptr;

          return newNode;
}

void insertAtStart(int value) {
          Node* newNode = createNode(value);

          if(head == nullptr) {
                    head = newNode;
                    curSize++;
                    return;
          } else {
                    newNode->next = head;
                    head->prev = newNode;
                    head = newNode;
          }

          current = newNode;
          curSize++;
}



void insertAfterCurrent(int value) {
          if(current == nullptr) {
                    insertAtStart(value);
                    return;
          }

          Node* newNode = createNode(value);
          newNode->next = current->next;
          newNode->prev = current;

          if(current->next != nullptr) {
             
             current->next->prev = newNode;
          }
          current->next = newNode;

          current = newNode;
          curSize++;
}

void insertAtEnd(int value) {
          Node* temp = head;
          while(temp->next != nullptr) {
                    temp = temp->next;
          }

          Node* newNode = createNode(value);
          temp->next = newNode;
          newNode->prev = temp;

          current = newNode;
          curSize++;
}


void traverseList(Node* head) {
          Node* temp = head;

          while(temp != nullptr) {
                    cout << temp-> data << "<->";
                    temp = temp->next;
          } cout << endl;
}

int main() {
          insertAtStart(6);
          insertAtStart(10);
          insertAtStart(56);
          insertAfterCurrent(66);
          insertAtEnd(100);
          insertAfterCurrent(150);

          traverseList(head);

          cout << endl;

          cout << "Size of linked list is : " << curSize << endl;
          
          return 0;
}


