#include <iostream>
#include <cmath> // для функции sqrt()
using namespace std;

int main() {
    double a, b; // катеты треугольника
    double c;    // гипотенуза
    double P;    // периметр

    // запрашиваем у пользователя ввод катетов
    cout << "Введите длину первого катета (a): ";
    cin >> a;
    cout << "Введите длину второго катета (b): ";
    cin >> b;

    // вычисляем гипотенузу по теореме Пифагора: c = √(a² + b²)
    c = sqrt(a * a + b * b);

    // вычисляем периметр: P = a + b + c
    P = a + b + c;

    // выводим результаты
    cout << "Гипотенуза (c) = " << c << endl;
    cout << "Периметр (P) = " << P << endl;

    return 0;
}
