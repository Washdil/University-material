#include<iostream>

using namespace std;

int main() {

          // for input
          int number[5];
          cout << "Enter 5 number" << endl;

          for(int i = 0; i < 5; i++) {
                    cin>> number[i];
          }

          // output

          for(int i = 0; i < 5; i++) {
                    cout<< number[i] << " ";
          }
          return 0;
}