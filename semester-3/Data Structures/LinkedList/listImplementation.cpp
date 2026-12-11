#include <iostream>
using namespace std;

const int CAPACITY = 5;
int arr[CAPACITY];
int curSize = 0;

bool isEmpty() {
    return curSize == 0;
}

bool isFull() {
    return curSize == CAPACITY;
}

int getSize() {
    return curSize;
}

void insert(int value) {
    if (isFull()) {
        cout << "List is full! Cannot insert." << endl;
        return;
    }
    arr[curSize++] = value;
}

void remove() {
    if (isEmpty()) {
        cout << "List is empty! Cannot remove." << endl;
        return;
    }
    arr[--curSize] = 0; 
}

void display() {
    if (isEmpty()) {
        cout << "List is empty!" << endl;
        return;
    }
    cout << "List elements: ";
    for (int i = 0; i < curSize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);
    insert(60); 
    display();
    
    remove();
    display();
    
    cout << "List size: " << getSize() << endl;
    
    return 0;
}