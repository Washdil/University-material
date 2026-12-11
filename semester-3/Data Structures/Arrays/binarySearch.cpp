// iterative one 

#include <iostream> 

using namespace std;

int binarySearch(int arr[], int n , int x) {
          int  start = 0;
          int  end = n-1;

          while(start <= end) {
                    int mid = (start + end) / 2;

                    if(x == arr[mid]) {
                              return mid; 
                    }
                     else if(arr[mid] > x) {
                              end = mid - 1;
                    } else {
                              start = mid + 1;
                    }
          }
          return -1;
}


int binarySearchRecursive(int arr[], int x , int start , int end) {
         if(end >= start) {
          int mid = (start + end) / 2;
          if(arr[mid] == x) {
                    return mid;
          } else if(arr[mid] > x) {
                    return binarySearchRecursive(arr, x , start , mid-1);
          } else {
                    return binarySearchRecursive(arr, x , mid + 1, end);
          }
         }

         return -1;
 }

// int main() {
//           int arr[] = {3, 4 , 6 , 7 , 9 , 12 , 16 , 17};
//           int n = sizeof(arr) / sizeof(arr[0]);
//           int target = 18;
//           int result = binarySearch(arr, n, target);
//           cout << "Target Found at : " << result << endl;
//           return 0;
// }

int main () { 
          int arr[] = {3, 4, 6, 7, 9, 12, 16, 17};
          int n = sizeof(arr) / sizeof(arr[0]);
          int target = 12;
          int result = binarySearchRecursive(arr, target, 0, n-1);
          cout << "Target found at : " << result << endl;
          return 0;
}