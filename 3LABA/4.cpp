#include<iostream>
#include<windows.h>

using namespace std;

string encryptCaesar(string text, int shift){

    string secret = "";
    shift %= 26;

    for (int i = 0; i < text.length(); ++i){
        char new_char = text[i];
        if (new_char >= 65 && new_char <= 90){
            new_char = ((new_char - 65 + shift) % 26) + 65;
        } else if (new_char <= 122 && new_char >= 97) {
            new_char = ((new_char - 97 + shift) % 26) + 97;
        }
        secret += new_char;
    }
    return secret;
} 

string decryptCaesar(string text, int shift) {

    string secret = "";
    shift %= 26;

    for (int i = 0; i < text.length(); ++i){
        char new_char = text[i];
        if (new_char >= 65 && new_char <= 90){
            new_char = ((new_char - 65 - shift + 26) % 26) + 65;
        } else if (new_char <= 122 && new_char >= 97) {
            new_char = ((new_char - 97 - shift + 26) % 26) + 97;
        }
        secret += new_char;
    }
    return secret;
}

bool EnteringValues(string& text, int& shift){

    cout << "Введите текст: ";
    getline(cin, text);
    cout << "\n";

    cout << "Введитe сдвиг(число): ";
    if (!(cin >> shift) || shift < 0){
        cout << "Введено не число или сдвиг меньше 0!";
        return false;
    }
    return true;
}

int main(){

    SetConsoleOutputCP(CP_UTF8);

    string text;
    string secret, unsecret;
    int shift;

    if (!(EnteringValues(text, shift))) return 1;

    secret = encryptCaesar(text, shift);
    cout << "Зашифрованное сообщение: " << secret << "\n";

    unsecret = decryptCaesar(secret, shift);
    cout << "Расшифрованное сообщение: " << unsecret << "\n";

    return 0;
}