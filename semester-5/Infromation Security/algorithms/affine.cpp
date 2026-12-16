#include <iostream>
#include <string>
using namespace std;

string encryptAffine(string text, int a, int b)
{
    string result = "";

    for(int i = 0; i < text.length(); i++)
    {
        if(isalpha(text[i]))
        {
            char p = tolower(text[i]);
            char c = ((a * (p - 'a') + b) % 26) + 'a';
            result += c;
        }
    }
    return result;
}

int main()
{
    string text = "hello";
    int a = 5;
    int b = 8;

    cout << "Plaintext: " << text << endl;
    cout << "Ciphertext (Affine): "
         << encryptAffine(text, a, b);

    return 0;
}