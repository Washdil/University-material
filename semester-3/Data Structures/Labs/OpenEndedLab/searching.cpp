#include <iostream>

using namespace std;

int binarySearch(int arr[], int size, int target) {
          int start = 0;
          int end = size -1;

          while (start <= end) {
                    int mid = start + (end - start) / 2;
                    if(arr[mid == target]) {
                              return mid;
                    }
                    else if(arr[mid] < target) {
                              start = mid + 1;
                    } else {
                              end = mid - 1;
                    }
          } 

          return -1;
}


void bubbleSort(int arr[], int size) {
          for(int i = 0; i < size -1; i++) {
                    for(int j = 0; j < size - i - 1; j++) {
                              if(arr[j] >arr[j + 1]) {
                                        int temp = arr[j];
                                        arr[j] = arr[j+1];
                                        arr[j+1] = temp;
                              }
                    }
          }
}




int main() {
//     int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91}; // Sorted array
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int target = 16;

//     int result = binarySearch(arr, size, target);
//     cout << "Index found at : " << result << endl;
int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    bubbleSort(arr, size);

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;


   
   
    return 0;
}