#include <iostream>
using namespace std;

#define MAX_SIZE 5

int queue[MAX_SIZE];
int front = -1;
int rear = -1;
int currentSize = 0;

bool isFull() {
          return currentSize == MAX_SIZE;
}

bool isEmpty() {
          return currentSize == 0;
}


void enqueue(int value) {
          if(isFull()) {
                    cout << "cannot Enequeue : " << value << endl;
                    return;
          } else if(currentSize == 0) {
                    front = 0;
                    rear = 0;
                    queue[rear] = value;
          } else {
                    rear = (rear + 1) % MAX_SIZE;
                    queue[rear] = value;
          }
          currentSize++;
          
}

void dequeue() {
          if(isEmpty()) {
                    cout << "Cannot dequeue , Queue is Empty "<< endl;
                    return;
          } else if(currentSize == 1) {
                    front = -1;
                    rear = -1;
          } else {
                    front = (front + 1) % MAX_SIZE;
          }
          currentSize--;
}

int peek() {
          if(isEmpty()) {
                    cout << "Queue is Empty" << endl;
                    return -1;
          } else {
                    return queue[front];
          }
}

void display() {
          if(isEmpty()) {
                    cout << "Queue is Empty: Cannot Display" << endl;
                    return;
          } else {
                    cout << "Queue Elements are: " << endl;
                    for(int i = front; i <= rear; i++) {
                              cout << queue[i] << " ";
                    }
                    cout << endl;
          }
}


int main() {
          enqueue(23);
          enqueue(44);
          enqueue(55);
          enqueue(45);
          enqueue(34);

          display();

          dequeue();
          dequeue();
          dequeue();
          dequeue();
          dequeue();

          display();

          
}



