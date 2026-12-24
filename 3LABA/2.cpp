#include <iostream>
#include <windows.h>
using namespace std;

void calculate(double& a, double& b, char& op){

  if (op == ' '){
    return;
  }
  if (op == '+'){
    cout << a + b;
  }
  else if (op == '-'){
    cout << a - b;
  }
  else if (op == '*'){
    cout << a * b;
  }
  else if (op == '/'){
    if (b == 0.0){
      cout << "Ошибка, деление на ноль";
      return;
    } 
    cout << a / b;
  }
  else {
    cout << "Неверный операндум";
    return;
  }
}

void enteringValues(double& a, double& b, char& op){

  cout << "Введите первое число: "; 
    if(!(cin >> a)){
      cout << "Введено не число!"; 
      return;
    }

    cout << "Введите второе число: "; 
    if(!(cin >> b)){
      cout << "Введено не число!"; 
      return;
    }

    cout << "Введите операндум (+, -, *, /): "; cin >> op;

}

int main(){

    SetConsoleOutputCP(CP_UTF8);
    
    double a, b;
    char op = ' ';

    enteringValues(a, b, op);

    calculate(a, b, op);

    return 0;
}