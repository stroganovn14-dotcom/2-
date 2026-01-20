#include <iostream>
#include <cmath> // для sin, fabs, sqrt
using namespace std;

int main() {
    double a, x; // a — входное значение, x — результат

    // Запрос значения a у пользователя
    cout << "Введите значение a: ";
    cin >> a;

    // Вычисление числителя: 2a + sin(|3a|)
    double numerator = 2 * a + sin(fabs(3 * a));

    // Вычисление знаменателя: 3.56
    double denominator = 3.56;

    // Вычисление дроби: (2a + sin|3a|) / 3.56
    double fraction = numerator / denominator;

    // Вычисление квадратного корня из дроби
    x = sqrt(fraction);

    // Вывод результата
    cout << "Значение функции x = " << x << endl;

    return 0;
}
