#include <iostream>
using namespace std;


void caesarEncrypt(char text[], int key) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = ((text[i] - 'a' + key) % 26) + 'a';
        }
        else if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A' + key) % 26) + 'A';
        }
    }
}


void caesarDecrypt(char text[], int key) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = ((text[i] - 'a' - key + 26) % 26) + 'a';
        }
        else if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A' - key + 26) % 26) + 'A';
        }
    }
}

int main() {
    char text[100] = "washdil";
    int key;

    cout << "Enter key (last digit of roll number): ";
    cin >> key;

    cout << "Original: " << text << endl;

    caesarEncrypt(text, key);
    cout << "Encrypted (Caesar): " << text << endl;

    caesarDecrypt(text, key);
    cout << "Decrypted (Caesar): " << text << endl;

    return 0;
}