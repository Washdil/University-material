#include <iostream>
using namespace std;

int linearSum(int arr[], int n) {
    if (n == 0) return 0;
    return arr[n - 1] + linearSum(arr, n - 1);
}

int linearSearchRecursive(int arr[], int n, int target) {
    if (n == 0) return -1;
    if (arr[n - 1] == target) return n - 1;
    return linearSearchRecursive(arr, n - 1, target);
}

int main() {
    int arr[] = {1, 2, 5, 5, 6, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 5;
    
    int sum = linearSum(arr, n);
    cout << "Sum of array elements: " << sum << endl;
    
    int result = linearSearchRecursive(arr, n, target);
    if (result != -1) cout << "Element " << target << " found at index " << result << endl;
    else cout << "Element " << target << " not found " << endl;
    
    return 0;
}
