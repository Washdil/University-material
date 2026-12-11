#include <iostream>

using namespace std;

const int MAX_SIZE = 5;
int arr[MAX_SIZE];
int curSize = 0;

bool isFull() {
          return curSize == MAX_SIZE;
}

void insertAtbeginning(int value) {
          if(isFull()) {
                    cout << "Array is Full" << endl;
                    return;
          } 
          for(int i = curSize-1 ; i >=0 ; i--) {
                    arr[i + 1] = arr[i];
          }
          arr[0] = value;
          curSize++;
}



int main() {
          return 0;
}