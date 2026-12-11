#include <iostream>
using namespace std;


int partition(int arr[], int low , int high) {
          int pivot = arr[low];
          int start = low;
          int end = high;

          while(start < end) {
                    while(arr[start] <= pivot && start < high) {
                              start++;
                    }
                    while(arr[end] > pivot && end > low) {
                              end--;
                    }

                    if(start < end) {
                              int temp = arr[start];
                              arr[start] = arr[end];
                              arr[end] = temp;
                    }
          }

          int temp = arr[low];
          arr[low] = arr[end];
          arr[end] = temp;
          return end;

}

void quickSort(int arr[], int low, int high) {
          if(low < high) {
                    int locat = partition(arr, low, high);
                    quickSort(arr,low,locat-1);
                    quickSort(arr,locat+ 1, high);
          }
}

int main() {
          int arr[] = {7,6,10,5,9,2,1,15,7};
          int n = sizeof(arr)/ sizeof(arr[0]);

          quickSort(arr, 0, n-1);

          for(int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
          }

          return 0;
}