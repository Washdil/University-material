#include <iostream>

using namespace std; 
// using linear search ;

// int main () {
//           int arr[] = {10, 20, 30, 40, 50};
//           int arrIndex = sizeof(arr)/ sizeof(arr[0]);
//           int target = 11;
//           bool found = false;

//           for(int i = 0; i < arrIndex; i++) {
//                     if(arr[i] == target) {
//                               cout << "Target is found at index : " << arr[i] << endl;
//                               found = true;
//                               break;
//                     }
//           }

//           if(!found) {
//                     cout << "Target is not found " << endl;
//           }
// }

// reversing an array

int main () {
          int arr[] = {1 , 2 , 3 , 4, 5 , 6};
          int arraySize = sizeof(arr) / sizeof(arr[0]);

          cout << "Before reverse : " << endl;
          for(int i = 0; i < arraySize; i++) {
                    cout << arr[i] << " ";
          }

          cout << endl;

          cout << "After reversing : " << endl;

          for(int i = 0; i < arraySize / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[arraySize - 1 - i];
                    arr[arraySize - 1 - i] = temp;
          }
          for(int i = 0; i < arraySize; i++) {
                    cout << arr[i] << " ";
          }

}