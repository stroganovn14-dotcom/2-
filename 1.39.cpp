#include <iostream>
#include <cmath> // для sin(), sqrt(), fabs()
using namespace std;

int main() {
    double x, y, z, q;

    // Ввод значений x и y от пользователя
    cout << "Введите значение x: ";
    cin >> x;
    cout << "Введите значение y: ";
    cin >> y;

    // Вычисление функции z
    double numerator_z = x + (2 + y) / (x * x); // числитель дроби для z: x + (2+y)/x²
    double denominator_z = y + 1 / sqrt(x * x + 10); // знаменатель дроби для z: y + 1/√(x²+10)
    z = numerator_z / denominator_z; // итоговое значение z

    // Вычисление функции q
    q = 2.8 * sin(x) + fabs(y); // q = 2.8*sin(x) + |y|

    // Вывод результатов
    cout << "Значение z = " << z << endl;
    cout << "Значение q = " << q << endl;

    return 0;
}
