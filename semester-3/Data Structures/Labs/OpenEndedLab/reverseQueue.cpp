#include <iostream>

using namespace std;

const int maxSize = 5;
int queue[maxSize];

int front = -1;
int rear = -1;

bool isEmptyQueue() {
          return front == -1;
}

bool isFullQueue() {
          return ((rear + 1) % maxSize) == front;
}

void enqueue(int value) {
          if(isFullQueue()) {
                    cout << "Cannot Add, Queue is Full " << endl;
                    return;
          }

          if(isEmptyQueue()) {
                    front = 0;
          }

          rear = (rear + 1) % maxSize;
          queue[rear] = value;
}

int dequeue() {
          if(isEmptyQueue()) {
                    cout << "Cannot Dequeue , Queue is Empty" << endl;
                    return -1;
          }

          int value = queue[front];

          if(front == rear) {
                    front = -1;
                    rear = -1;
          } else {
                    front = (front + 1) % maxSize;
          }

          

          return value;
}

void displayQueue() {
          if(isEmptyQueue()) {
                    cout << "Cannot Display" << endl;
                    return;
          }

          cout << "Queue is : " << endl;
          for(int i = front; i <= rear; i++) {
                    cout << queue[i] << " ";
          }

          cout << endl;
}


int stack[maxSize];
int top = -1;

bool isEmptyStack() {
          return top == -1;
}

bool isFullStack(){
          return top == maxSize - 1;
}

void push(int value) {
          if(isFullStack()) {
                    cout << "Cannot push Stack is Full" << endl;
                    return;
          }

          stack[++top] = value;
}

int pop() {
          if(isEmptyStack()) {
                    cout << "Cannot Pop , Stack is Empty" << endl;
                    return -1;
          }
          return stack[top--];

}

void reverseQueue() {
          while(!isEmptyQueue()) {
                    int value = dequeue();
                    push(value);
          }

          while(!isEmptyStack()) {
                    int value = pop();
                    enqueue(value);
          }
}


int main() {
          enqueue(1);
          enqueue(2);
          enqueue(3);
          enqueue(4);

          cout << "orignal " << endl;
          displayQueue();

          reverseQueue();

          cout << "reversed Queue " << endl;
          displayQueue();
          return 0;
}