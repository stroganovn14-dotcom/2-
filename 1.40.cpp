#include <iostream>
#include <cmath> // для sqrt(), sin(), fabs()
using namespace std;

int main() {
    double a, b, x, y;

    // Ввод значений a и b от пользователя
    cout << "Введите значение a: ";
    cin >> a;
    cout << "Введите значение b: ";
    cin >> b;

    // Вычисление функции x
    double numerator_x = 2.0 / (a * a + 25) + b; // числитель дроби для x
    double denominator_x = sqrt(b) + (a + b) / 2.0; // знаменатель дроби для x
    x = numerator_x / denominator_x; // итоговое значение x

    // Вычисление функции y
    double numerator_y = fabs(a) + 2 * sin(b); // числитель дроби для y
    double denominator_y = 5.5 * a; // знаменатель дроби для y
    y = numerator_y / denominator_y; // итоговое значение y

    // Вывод результатов
    cout << "Значение x = " << x << endl;
    cout << "Значение y = " << y << endl;

    return 0;
}
