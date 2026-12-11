#include <iostream> 

using namespace std;

// int facotrial (int n) {
//           if(n == 0 | n == 1) {
//                     return 1;
//           } else {
//                     return n * facotrial(n-1);
//           }
// }

int binarySearch(int arr[], int start, int end , int target) {
          if(start > end) {
                    return -1;
          }

          int mid = start + (end - start) / 2;

          if(arr[mid] == target) {
                    return mid;
          }
          else if (arr[mid] < target) {
                    return binarySearch(arr,mid +1, end, target);
          } else {
                    return binarySearch(arr, start, mid -1, target);
          }
}




int main() {
//           int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91}; // Sorted array
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int target;

//     cout << "Enter the number to search: ";
//     cin >> target;

//     int result = binarySearch(arr, 0, size - 1, target);

//     if (result != -1) {
//         cout << target << " found at index " << result << endl;
//     } else {
//         cout << target << " not found in the array" << endl;
//     }

          return 0;
}