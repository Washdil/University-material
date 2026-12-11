#include <iostream>

using namespace std;


class Node {
          public:
          int data;
          Node* next;
          Node* prev;

          Node(int value) {
                    data = value;
                    next = nullptr;
                    prev = nullptr;
   }
         
};

void traverseForward(Node* head) {
          Node* current = head;
          while(current != NULL) {
                    cout << current->data << "<->" ;
                    current = current->next;
          }
          cout << endl;
}

void traverseForwardRecursive(Node* head) {
          if(head == NULL) {
                    return;
          }

          cout << head->data << "->";
          traverseForwardRecursive(head->next);
}

void traverseBackward(Node* tail) {
          Node* cur = tail;
          while(cur != NULL) {
                    cout << cur->data << "->";
                    cur = cur->prev;
          } cout << endl;
}

int main() {
          Node* head = new Node(3);
          Node* second = new Node(5);
          Node* third = new Node(9);

          head->next = second;
          second->prev = head;
          second->next = third;
          third->prev = second;

          traverseBackward(third);
          return 0;
}

