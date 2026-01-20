#include <iostream>
#include <cmath> // для sqrt(), sin(), cos(), pow(), fabs
using namespace std;

int main() {
    double e, f, g, h, a, b, c;

    // Ввод значений переменных от пользователя
    cout << "Введите значение e: ";
    cin >> e;
    cout << "Введите значение f: ";
    cin >> f;
    cout << "Введите значение g: ";
    cin >> g;
    cout << "Введите значение h: ";
    cin >> h;

    // Вычисление функции a: a = sqrt(pow(abs(e - 3/f), 3) + g)
    double inner_a = e - 3.0 / f; // вычисляем e - 3/f
    double abs_inner_a = fabs(inner_a); // берём модуль
    double pow_inner_a = pow(abs_inner_a, 3); // возводим в куб
    a = sqrt(pow_inner_a + g); // извлекаем квадратный корень из суммы

    // Вычисление функции b: b = sin(e) + pow(cos(h), 2)
    b = sin(e) + pow(cos(h), 2);

    // Вычисление функции c: c = 33 * g / (e * f - 3)
    c = 33.0 * g / (e * f - 3.0);

    // Вывод результатов
    cout << "Результат вычисления a = " << a << endl;
    cout << "Результат вычисления b = " << b << endl;
    cout << "Результат вычисления c = " << c << endl;

    return 0;
}
