#include <iostream> 

using namespace std;


class Node {
          public:
          int value;
          Node* next;

          Node(int data) {
                    value = data;
                    next = nullptr;
          }


};

void traverseList(Node * head) {

                    Node* temp = head;
                    while(temp != NULL) {
                              cout << temp->value << "->" ;
                              temp = temp->next;
                    }
                    cout << "NULL" << endl;
}

void insertAtHead(Node* &head, int value){
          Node* newNode = new Node(value);
          newNode->next = head;
          head = newNode;
}

void insertAtEnd(Node* &head, int value) {
          if(head == NULL) {
                    insertAtHead(head , value);
                    return;
          }
          Node* newNode = new Node(value);
          Node* temp = head;
          while (temp->next != NULL) {
                    temp = temp->next;
          }

          temp->next = newNode;
}

int main() {
          Node* n1 = new Node(5);
          Node* n2 = new Node(7);
          Node* n3 = new Node(8);

          n1->next = n2;
          n2->next = n3;

          Node* head = n1;

          insertAtHead(head, 10);
          insertAtEnd(head, 9);
          cout << "after inserting: " << endl;

          cout << endl;

          traverseList(head);
          

          return 0;
}