#include <iostream>
#include <cmath> // для функций abs() и sqrt()
using namespace std;

int main() {
    long double a, b; // используем long double для большей точности

    // Ввод двух чисел
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;

    // Вычисление среднего арифметического
    long double arithmetic_mean = (a + b) / 2.0;

    // Вычисление среднего геометрического модулей
    long double geometric_mean = sqrt(abs(a * b));

    // Вывод результатов
    cout << "Среднее арифметическое: " << arithmetic_mean << endl;
    cout << "Среднее геометрическое модулей: " << geometric_mean << endl;

    return 0;
}
