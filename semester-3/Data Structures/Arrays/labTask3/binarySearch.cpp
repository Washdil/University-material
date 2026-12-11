#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 5, 5, 6, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int target = 9;
    int result = binarySearch(arr, 0, n - 1, target);
    if (result != -1) cout << "Element " << target << " found at index " << result << endl;
    else cout << "Element " << target << " not found." << endl;
    
    return 0;
}
