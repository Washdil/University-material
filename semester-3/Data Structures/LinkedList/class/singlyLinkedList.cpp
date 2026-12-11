#include <iostream>
using namespace std;

struct Node {
          int data;
          Node* next;
};
int curSize = 0;

Node* createNode(int value) {
          Node* newNode = new Node;
          newNode->data = value;
          newNode->next = NULL;
          curSize++;
          return newNode;
}


void traversal(Node* head) {
          Node* temp = head;

          while(temp != NULL) {
                    cout << temp->data << " ->";
                    temp = temp->next;
          }

          cout << "NULL" << endl;
}


int main() {
         Node* n1 = createNode(5);
         Node* n2 = createNode(6);
         Node* head = n1;
         Node* current = head;

         n1->next = n2;

          return 0;
}