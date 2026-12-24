#include <iostream>
#include <windows.h>
using namespace std;

int maxOfThree(int& a, int& b, int& c){

    int maxValue = a;

    if   (maxValue < b){
        maxValue = b;
    }
    if   (maxValue < c){
        maxValue = c;
    }

    cout << "Наибольшее число: " << maxValue << endl;

    return 0;
}

bool enteringValues(int& a, int& b, int& c){

    cout << "Введите число a: "; 
    if (!(cin >> a)){
        cout << "Введено неверное значени!"; 
        return false;
    }

    cout << "Введите число b: "; 
    if (!(cin >> b)){
        cout << "Введено неверное значени!"; 
        return false;
    }

    cout << "Введите число c: "; 
    if (!(cin >> c)){
        cout << "Введено неверное значени!"; 
        return false;
    }
    return true;
}

int main(){

    int a, b, c;

    SetConsoleOutputCP(CP_UTF8);

    if (!(enteringValues(a, b, c))) return 1;
    maxOfThree(a, b, c);

    return 0;
}