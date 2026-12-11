#include <iostream>

using namespace std;

const int MaxSize = 10;
int list[MaxSize];
int CurSize = 0;



void insertAtbeg(int value) {
          for(int i = curSize -1; i >= 0; i--) {
                    list[i + 1] = list[i];
          }

          list[0] = value;
          curSize++;


}

void insertAtmid(int value) {
          int mid = CurSize /2;

          for(int i = CurSize-1; i >= mid; i--) {
                    list[i + 1] = list[i];
          }

          list[mid] = value;
          CurSize++;
}

void insertAtEnd(int value) {
   list[size] = value;
   size++;
}

