#include <iostream>
#include <windows.h>

using namespace std;
 
int fibonacci(int n){

    int a = 0, b = 1, c;

    if (n <= 1) return n;
    for (int i = 2; i <= n; i++){
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}

int main(){

    SetConsoleOutputCP(CP_UTF8);
    
    int n;
    cout << "Введите n (от 0 до 46): ";
    if (!(cin >> n) || n < 0 || n > 46){
        cout << "Ошибка, введено не число или оно меньше 0 или больше 46\n";
        return 1;
    }
    cout << "Число фибоначчи: " << fibonacci(n) << endl;
    return 0;
}
