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

int binarySearchRecursive(int arr[], int left, int right, int target) {
    if (left > right) return -1;
    int mid = left + (right - left) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] < target) return binarySearchRecursive(arr, mid + 1, right, target);
    return binarySearchRecursive(arr, left, mid - 1, target);
}

int main() {
    int arr[] = {1, 2, 5, 5, 6, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 9;
    int resultIterative = binarySearch(arr, 0, n - 1, target);
    if (resultIterative != -1) cout << "Element " << target << " found at index " << resultIterative << " (Iterative)" << endl;
    else cout << "Element " << target << " not found (Iterative)." << endl;
    int resultRecursive = binarySearchRecursive(arr, 0, n - 1, target);
    if (resultRecursive != -1) cout << "Element " << target << " found at index " << resultRecursive << " (Recursive)" << endl;
    else cout << "Element " << target << " not found (Recursive)." << endl;
    return 0;
}
