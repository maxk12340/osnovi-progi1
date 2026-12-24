#include <iostream>
#include <windows.h>
#include <random>
#include <limits>

using namespace std;

int randomNumber(int minVal, int maxVal){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(minVal, maxVal);
    return dist(gen);
}

int getPlayerGuess() {
    int guess;

    cout << "Введите число: ";
        while (!(cin >> guess)) {
            cout << "Введено не число...";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    return guess;
}

void giveHint(int secret, int guess){
    
    if (guess > secret){
        cout << "Меньше\n";
    } else if (guess < secret){
        cout << "Больше\n";         
    } else {
        cout << "Угадал!\n";
    }
}

bool EnteringValues(int& min, int& max){

    cout << "Введите начало диапазона: ";
    if (!(cin >> min)){
        cout << "Введено не число!";
        return false;
    }

    cout << "Введите конец диапазона: ";
    if (!(cin >> max)){
        cout << "Введено не число!";
        return false;
    }
    if (min > max) swap(min, max);

    return true;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);

    char choice = 'y';

    while (choice == 'y' || choice == 'Y'){

        int min, max;
        int secret, guess;
        int attempts = 0;

        if (!(EnteringValues(min, max))) return 1;

        secret = randomNumber(min, max);

        while (true){
            guess = getPlayerGuess();
            attempts++;
            giveHint(secret, guess);
            if (guess == secret) break;
        }
        cout << "Поздравляю, вы угадали число " << guess << " за " << attempts << " попыток!\n";
        cout << "Хотите сыграть еще раз? (y/n): ";
        cin >> choice;
    }

    return 0;
}