#include <iostream>
#include <cmath> // для sqrt, sin, fabs
using namespace std;

int main() {
    double a, result;

    // Запрос значения переменной a
    cout << "Введите значение a: ";
    cin >> a;

    // Вычисление числителя: 2a + sin(|3a|)
    double numerator = 2 * a + sin(fabs(3 * a));

    // Вычисление знаменателя: 3.56
    double denominator = 3.56;

    // Вычисление дроби и извлечение квадратного корня
    result = sqrt(numerator / denominator);

    // Вывод результата
    cout << "Значение функции при a = " << a << " равно: " << result << endl;

    return 0;
}
