#include <iostream> 

using namespace std;
// pinting elements of an array
// int main() {
//           int arr[5] = {1, 3 , 5 , 7, 5};

//           int n = sizeof(arr)/ sizeof(arr[0]);

//           for(int i = 0; i < n; i++) {
//                     cout << arr[i] << " " ;
//           }
// }


// finding the minimum element;

// int main () {
// int arr[5];

// cout << "Enter the elements of: " << endl;

// for(int i = 0; i < 5; i++) {
//           cin >> arr[i];
// }

// int arrIndex = sizeof(arr)/ sizeof(arr[0]);
// int min = INT_MAX;

// for(int i = 0; i < arrIndex; i++) {
//           if(arr[i] < min) {
//                     min = arr[i];
//           }
// }

// cout << "The minimum element is : " << min << endl;
// }


// finding the maximum element;

int main () {
   int arr[5];

cout << "Enter the elements of: " << endl;

for(int i = 0; i < 5; i++) {
          cin >> arr[i];
}

int arrIndex = sizeof(arr)/ sizeof(arr[0]);
int max = INT_MIN;

for(int i = 0; i < arrIndex; i++) {
          if(arr[i] > max) {
                    max = arr[i];
          }
}

cout << "The maximum element is : " << max << endl; 
}