#include <iostream> 

using namespace std;

int main() { 
          int arr[] = {1, 2, 3, 4, 5};
          // task: add 10 to the first index of arr
          arr[0] = arr[0] + 10;
          int n = sizeof(arr) / sizeof(arr[0]);

          for(int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
          }
          return 0;
}