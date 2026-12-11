#include<iostream>

using namespace std;

int linearSearch(int arr[], int n, int x) {
          for(int i = 0; i < n; i++) {
                    if(arr[i] == x) {
                              return i;
                    }
          }

          return -1;
}

int main() 
{
          int arr[] = {2, 10, 4, 67, 45, 6};
          int arrIndex = sizeof(arr) / sizeof(arr[0]);
          int target = 45;
          int result = linearSearch(arr, arrIndex, target);
          cout <<"Target found at : " << result << endl;
          return 0;

}