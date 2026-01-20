#include <iostream>
#include <iomanip>  // для setprecision
#include <cmath>    // для M_PI
using namespace std;

int main() {
    double r;           // радиус окружности (вводится пользователем)
    double length;      // длина окружности
    double area;        // площадь круга

    // запрашиваем у пользователя ввод радиуса
    cout << "Введите радиус окружности: ";
    cin >> r;

    // проверяем, что радиус положительный
    if (r <= 0) {
        cout << "Ошибка: радиус должен быть положительным!" << endl;
        return 1;
    }

    // вычисляем длину окружности по формуле L = 2 * ? * r
    length = 2 * M_PI * r;

    // вычисляем площадь круга по формуле S = ? * r?
    area = M_PI * r * r;

    // выводим результаты с точностью до 4 знаков после запятой
    cout << fixed << setprecision(4);
    cout << "Длина окружности: " << length << endl;
    cout << "Площадь круга: " << area << endl;

    return 0; // успешное завершение программы
}
