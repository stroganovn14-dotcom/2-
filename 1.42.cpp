#include <iostream>
#include <cmath> // для sqrt(), sin(), fabs()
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

    // Вычисление функции a: a = (e + f/2) / 3
    a = (e + f / 2.0) / 3.0;

    // Вычисление функции b: b = |h^2 - g|
    b = fabs(pow(h, 2) - g);

    // Вычисление функции c: c = sqrt((g - h)^2 - 3*sin(e))
    double inner_c = pow(g - h, 2) - 3.0 * sin(e);
    if (inner_c < 0) {
        cout << "Ошибка: подкоренное выражение отрицательно, результат c не определён." << endl;
        return 1; // Завершаем программу с ошибкой
    }
    c = sqrt(inner_c);

    // Вывод результатов
    cout << "Результат вычисления a = " << a << endl;
    cout << "Результат вычисления b = " << b << endl;
    cout << "Результат вычисления c = " << c << endl;

    return 0;
}
