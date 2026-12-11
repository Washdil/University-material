#include <iostream> 

using namespace std;


int factorial(int n) {
          if(n == 0 || n == 1) {
                    return 1;
          } else {
                    return n * factorial(n - 1);
          }
}

int factorialTail(int n , int result = 1) {
          if(n == 0 || n == 1) {
                    return result;
          } else {
                    return factorialTail(n-1,n * result);
          }
}

int fibonacci(int n) {
          if(n == 0) {
                    return 0;
          } 
          if (n == 1) {
                    return 1;
          }

          else {

          return fibonacci(n-1) + fibonacci(n-2);
          }
}

int sumTail(int arr[], int size , int sum = 0) {
          if(size <= 0) {
                    return sum;
          }

          return sumTail(arr, size-1 , sum + arr[0]);
}