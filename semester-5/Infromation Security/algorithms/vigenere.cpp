#include <iostream>
#include <string>
using namespace std;

string encryptVigenere(string text, string key)
{
    string result = "";
    int keyIndex = 0;

    for(int i = 0; i < text.length(); i++)
    {
        if(isalpha(text[i]))
        {
            char p = tolower(text[i]);
            char k = tolower(key[keyIndex % key.length()]);

            char c = ((p - 'a') + (k - 'a')) % 26 + 'a';
            result += c;
            keyIndex++;
        }
    }
    return result;
}

int main()
{
    string text = "hello";
    string key = "washdil";

    cout << "Plaintext: " << text << endl;
    cout << "Ciphertext (Vigenere): "
         << encryptVigenere(text, key);

    return 0;
}