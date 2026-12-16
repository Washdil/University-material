#include <iostream>
using namespace std;

char plain[]  = "abcdefghijklmnopqrstuvwxyz";
char cipher[] = "qwertyuiopasdfghjklzxcvbnm";

int findIndex(char ch) {
    for (int i = 0; i < 26; i++) {
        if (plain[i] == ch)
            return i;
    }
    return -1;
}


void monoEncrypt(char text[]) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            int index = text[i] - 'a';
            text[i] = cipher[index];
        }
    }
}


void monoDecrypt(char text[]) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            for (int j = 0; j < 26; j++) {
                if (cipher[j] == text[i]) {
                    text[i] = plain[j];
                    break;
                }
            }
        }
    }
}

int main() {
    char text[100] = "washdil";

    cout << "\nOriginal: " << text << endl;

    monoEncrypt(text);
    cout << "Encrypted (Monoalphabetic): " << text << endl;

    monoDecrypt(text);
    cout << "Decrypted (Monoalphabetic): " << text << endl;

    return 0;
}