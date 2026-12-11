#include <iostream>
using namespace std;

void merge(int arr[], int result[], int low, int mid, int high) {
    int i = low;
    int j = mid + 1;
    int k = low;

    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j]) {
            result[k] = arr[i];
            i++;
        } else {
            result[k] = arr[j];
            j++;
        }
        k++;
    }

    while (i <= mid) {
        result[k] = arr[i];
        i++;
        k++;
    }

    while (j <= high) {
        result[k] = arr[j];
        j++;
        k++;
    }
    for (int l = low; l <= high; l++) {
        arr[l] = result[l];
    }
}

void mergeSort(int arr[], int result[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(arr, result, low, mid);
        mergeSort(arr, result, mid + 1, high);
        merge(arr, result, low, mid, high);
    }
}

int main() {
    int arr[] = {15, 5, 24, 8, 1, 3, 16, 10, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int result[n];

    mergeSort(arr, result, 0, n - 1);

    cout << "Sorted array:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
