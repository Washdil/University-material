#include <iostream>

using namespace std;

const int MaxSize = 5;
int queue[MaxSize];

int front = -1;
int rear = -1;

bool isEmpty() {
          return front == -1;
}

bool isFull() {
          return ((rear + 1) % MaxSize) == front; 
}

void enqueue(int value) {
          if(isFull()) {
                    cout << "Cannot enqueue as the queue is full " << endl;
                    return;
          }

          if(isEmpty) {
                    front = 0;
          }

          rear = (rear + 1) % MaxSize;
          queue[rear] = value;
}


int dequeue() {
          if(isEmpty()) {
                    cout << "cannot dequeue as the queue is empty : " << endl;
                    return -1;
          }

          if(front == rear) {
                    front = -1;
                    rear = -1;
          }

          int value = queue[front];
          front = (front + 1) % MaxSize;
          

          return value;
}













int main() {


          return 0;
}