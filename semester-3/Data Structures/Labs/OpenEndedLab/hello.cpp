#include <iostream>

using namespace std;

int main() {
          const int rows = 2, col = 2;

          int a[rows][col] = {{1,2}, {3,4}};
          int b[rows][col] = {{5, 6}, {7,8}};
          int c[rows][col];


          for(int i = 0; i< rows; i++) {
                    for(int j = 0; j < col; j++) {
                              c[i][j] = a[i][j] + b[i][j];
                    }
          }

          cout << "Result matrix is : " << endl;


          for(int i = 0; i <rows; i++) {
                    for(int j = 0; j < col; j++) {
                              cout << c[i][j] << " ";
                    }

                    cout << endl;
          }
}