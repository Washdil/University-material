#include <iostream>

using namespace std;

void selectionSort(int arr[], int n) {
          for(int i = 0; i <n-1; i++) {
                    int max = i;
                    for(int j = i + 1; j < n; j++) {
                              if(arr[j] > arr[max]) {
                                        max = j;
                                        int temp = arr[i];
                                        arr[i] = arr[max];
                                        arr[j] = temp;
                              }
                    }

          }
          
          for(int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
          }
}

int main () {
          int arr[5] = {20, 12 ,10 ,15, 2};

          int arrayIndex = sizeof(arr) / sizeof(arr[0]);
          // for(int i = 0; i <= arrayIndex-1; i++) {
          //           int min = i;
          //           for(int j = i+1; i <= arrayIndex-1; i++) {
          //                     if(arr[j] < arr[min]) {
          //                               min = j;
          //                               int temp = arr[i];
          //                               arr[i] = arr[min];
          //                               arr[j]= temp;
          //                     }
          //           }

          // }
          selectionSort(arr, arrayIndex);
;
          // for(int i = 0; i < arrayIndex; i++) {
          //           cout << arr[i] << " ";
          // }
}