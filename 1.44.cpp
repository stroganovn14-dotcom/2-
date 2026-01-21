#include <iostream>
#include <cmath> // для функции sqrt()
using namespace std;

int main() {
    double a, b; // стороны прямоугольника
    double perimeter, diagonal; // периметр и диагональ

    // Ввод сторон прямоугольника
    cout << "Введите длину стороны a: ";
    cin >> a;
    cout << "Введите длину стороны b: ";
    cin >> b;

    // Вычисление периметра по формуле P = 2 * (a + b)
    perimeter = 2 * (a + b);

    // Вычисление длины диагонали по теореме Пифагора: d = sqrt(a^2 + b^2)
    diagonal = sqrt(a * a + b * b);

    // Вывод результатов
    cout << "Периметр прямоугольника: " << perimeter << endl;
    cout << "Длина диагонали прямоугольника: " << diagonal << endl;

    return 0;
}
