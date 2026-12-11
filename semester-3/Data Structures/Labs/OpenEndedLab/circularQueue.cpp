#include <iostream>
#include <stack>

using namespace std;

const int maxSize = 5;
int queue[maxSize];
int front = -1;
int rear = -1;

bool isEmpty() {
          return front == -1;
} 

bool isFull() {
          return ((rear +1) % maxSize) == front;
}

void enqueue(int value) {
          if(isFull()) {
                    cout << "Cannot Enqueue : queue is full" << endl;
                    return;
          }

          if(isEmpty()) {
                    front = 0;
          }

          rear = (rear + 1) % maxSize;
          queue[rear] = value;
}

void dequeue() {
          if(isEmpty()) {
                    cout << "Cannot dequeue : stack is Empty " << endl;
                    return;
          } else if(front == rear) {
                    front = -1;
                    rear = -1;
          } else {
          front = (front + 1) % maxSize;
          }
}

int peek() {
          if(isEmpty()) {
                    cout << "Queue is Empty" << endl;
                    return -1;
          } 

          return queue[front];
}

void display() {
          if(isEmpty()) {
                    cout << "Cannot Display , queue is empty" << endl;
                    return;
          }
          cout << "Queue is : " << endl;
          for(int i = front ; i <= rear; i++) {
                    cout << queue[i] << " " ;
          }
          cout << endl;
}

int main () {

          enqueue(10);
          enqueue(20);
          enqueue(30);
          enqueue(40);

          display();

          dequeue();
          dequeue();

          cout << "Front is : " << peek() << endl;

          return 0;
}
