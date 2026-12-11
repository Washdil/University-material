#include <iostream> 

using namespace std;
 
int linearSum(int arr[], int size) {
          if(size == 0) {
                    return 0;
          } else {
                    return (arr[size-1] % 2 != 0 ? arr[size-1] : 0) + linearSum(arr, size-1);
          }
}

int sumOdd(int arr[], int size) {
          if(size == 0) {
                    return 0;
          }
          int sum = sumOdd(arr, size-1);
          if(arr[size-1] % 2 != 0) {
                    sum = sum + arr[size-1];
          }

          return sum;
}

int linearSearch(int arr[], int size , int key) {
          if(size == 0) {
                    return -1;
          } else if(arr[size-1] == key) {
                    return size-1;
          } else {
                    return linearSearch(arr, size-1, key);
          }
}

int main () {
          int arr[5] = {23, 4, 5,2,10};
          int n = sizeof(arr)/ sizeof(arr[0]);
          // int result = linearSearch(arr, n, 5);
          // if(result == -1) {
          //           cout << "Key is not found : " << endl;
          // } else {
          // cout << "The key is found at index : " << result << endl;
          // }
          // int result = linearSum(arr, n);
          int result = sumOdd(arr, n);

          cout << "The result is : " << result << endl;
          return 0;
}