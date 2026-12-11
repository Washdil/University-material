#include <iostream>

using namespace std;

class Node {
          public:
          int data;
          Node* next;
          Node* prev;


          Node(int value) {
                    data = value;
                    next = NULL;
                    prev = NULL;
          }


};

void fwdTraversal(Node* head) {
          Node* temp = head;

          while(temp) {
                    cout << temp->data << "->" ;
                    temp = temp->next;
          }

          cout <<"NULL" << endl;
}

void backwardTraversal(Node* head) {
          Node* temp = head;

          while(temp->next != NULL) {
                    temp = temp->next;
          }

          while(temp !=NULL) {
                    cout << temp->data << "<-->";
                    temp = temp->prev;
          } cout << "NULL" << endl;
}

void insertAtStart(Node* &head , int value) {
          Node* newNode = new Node(value);
          newNode->next = head;
          head->prev = newNode;
          head = newNode;
}

void insertAtEnd(Node* &head, int value){
          Node* newNode = new Node(value);
          Node* temp = head;

          while(temp->next != NULL) {
                    temp = temp->next;
          }

          newNode->prev = temp;
          temp->next = newNode;


}

int main() {
          Node* n1 = new Node(1);
          Node* n2 = new Node(2);

          n1->next = n2;
          n2->prev = n1;

          Node* head = n1;
          insertAtStart(head, 4);
          insertAtEnd(head , 50);

          fwdTraversal(head);
          
          return 0;
}