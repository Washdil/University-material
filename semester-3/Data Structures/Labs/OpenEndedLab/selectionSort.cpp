#include <iostream>

using namespace std;


void selectionSort(int arr[], int size) {
          for(int i = 0; i < size -1; i++) {
                    int min = i;
                    for(int j = i + 1; j < size; j++) {
                              if(arr[j] < arr[min])  {
                                        min = j;
                              }
                    }
                    int temp = arr[min];
                    arr[min]= arr[i];
                    arr[i]= temp;
          }
}


void insertionSort(int arr[], int size) {
          for(int i = 1; i < size; i++) {
                    int key = arr[i];
                    int j = i -1;

                    while (j >=0 && arr[j] > key) {
                              arr[j + 1] = arr[j];
                              j--;
                    }
                    arr[j + 1] = key;
          }
}

int main() {
//           int arr[] = {64, 34, 25, 12, 22, 11, 90};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     cout << "Original array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     selectionSort(arr, size);

//     cout << "Sorted array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    insertionSort(arr, size);

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
          return 0;
}