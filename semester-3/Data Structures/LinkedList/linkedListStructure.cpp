#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }
    current->next = newNode;
}


void insertAtMid(Node* &head, int value, int position) {
    if(position == 1) {
        insertAtBeginning(head, value);
        return;
    }
    Node* newNode = new Node{value, NULL};
    Node* prev = head;
    int count = 1;
    while(count < position-1) {
        prev = prev->next;
        count++;
    }

    newNode->next = prev->next;
    prev->next = newNode;
}

void deleteAtStart(Node* &head) {
    if(head == nullptr) {
        cout << "Linked list is empty" << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteAtEnd(Node* &head) {
    Node* prev = head;
    while(prev->next->next != NULL) {
        prev = prev ->next;
    }

    Node* lastNode = prev->next;
    prev->next = NULL;
    delete lastNode;
}

void deleteAtPosition(Node* &head, int position) {
    if(head == NULL) {
        return;
    }
    Node* prev = head;
    int count = 1;

    while(count < position-1) {
        prev = prev->next;
        count++;
    }

    Node* temp = prev->next;
    prev->next = temp->next;
    delete temp;
}



void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;

    insertAtBeginning(head, 20);
    insertAtBeginning(head, 10);
    insertAtEnd(head, 30);
    insertAtMid(head, 50, 2);
    printList(head);
    deleteAtPosition(head, 2);
    printList(head);

    
    return 0;
}
