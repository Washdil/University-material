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
          Node * newNode = new Node;
          newNode->data = value;
          newNode->next = nullptr;
          return newNode;
}


void insertAtHead(int value) {
          Node* newNode = createNode(value);
          if(isEmpty()) {
                    head = newNode;
                    current = newNode;
                    return;
          } else {
                    newNode->next = head;
                    head = newNode;
          }

          current = newNode;
          curSize++;
}

void insertAtCurrent(int value) {
          if(current == nullptr) {
                    insertAtHead(value);
                    return;
          }

          Node* newNode = createNode(value);
          newNode->next = current->next;
          current->next = newNode;

          current = newNode;
          curSize++;
}

void insertAtEnd(int value) {
          if(isEmpty()) {
                    insertAtHead(value);
                    return;
          }

          Node* temp = head;
          while(temp->next != nullptr) {
                    temp = temp->next;
          }

          Node* newNode = createNode(value);
          temp->next = newNode;

          current = newNode;
          curSize++;
}

void deleteAtHead() {
          if(isEmpty()) {
                    cout << "Cannot Delete , List is Empty" << endl;
                    return;
          }

          Node* temp = head;
          head = head->next;

          if(current == temp) {
                    current = head;
          }

          delete temp;
          curSize--;
}

void deleteAtEnd() {
          if(isEmpty()) {
                    cout << "list is Empty" << endl;
                    return;
          }

          Node* temp = head;
          while(temp->next->next != nullptr) {
                    temp = temp->next;
          }

          Node* lastNode = temp->next;
          temp->next = nullptr;

          if(current == lastNode) {
                    current = temp;
          }

          delete lastNode;
          curSize--;
}

void deleteAtCurrent() {
          if(current == nullptr) {
                    cout << "list is empty" << endl;
                    return;
          }

          if(current = head) {
                    deleteAtHead();
                    return;
          }

          Node* prev = head;

          while(prev->next !=current) {
                    prev = prev->next;
          }

          prev->next = current->next;

          delete current;
          current = prev;

          curSize--;
}


void displayList() {

          Node* temp = head;
          while(temp != nullptr) {
                    cout << temp->data << "> ";
                    temp = temp->next;
          }
          cout << endl;
}




int main() {

          insertAtHead(56);
          insertAtHead(100);
          insertAtEnd(50);
          insertAtCurrent(45);


          displayList();

          deleteAtEnd();
          displayList();

          deleteAtCurrent();

          displayList();

          
          return 0;
}





