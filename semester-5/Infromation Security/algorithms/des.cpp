#include <iostream>
#include <string>
using namespace std;

// Simple XOR-based DES demonstration
string DES_encrypt(string text, string key)
{
    string cipher = "";

    for(int i = 0; i < text.length(); i++)
    {
        cipher += text[i] ^ key[i % key.length()];
    }

    return cipher;
}

string DES_decrypt(string cipher, string key)
{
    string text = "";

    for(int i = 0; i < cipher.length(); i++)
    {
        text += cipher[i] ^ key[i % key.length()];
    }

    return text;
}

int main()
{
    string plaintext = "HELLODES";
    string key = "washdil";

    string encrypted = DES_encrypt(plaintext, key);
    string decrypted = DES_decrypt(encrypted, key);

    cout << "Plaintext: " << plaintext << endl;
    cout << "Encrypted Text: " << encrypted << endl;
    cout << "Decrypted Text: " << decrypted << endl;

    return 0;
}