#include <iostream>

using namespace std;

void bubbleSort(int arr[], int n) {
          for(int i = n-1; i>=0; i--) {
                    for(int j = 0; j <= i-1; j++) {
                              if(arr[j] > arr[j + 1]) {
                                        int temp = arr[j + 1];
                                        arr[j+1] = arr[j];
                                        arr[j] = temp;
                              }
                    }
          }

          // printing the array;

          for(int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
          }
}

int main() {
          int arr[5] = {34, 23, 5, 10, 55};
          int n = sizeof(arr) / sizeof(arr[0]);
          bubbleSort(arr, n);
          return 0;
}