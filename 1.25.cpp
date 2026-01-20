#include <iostream>
using namespace std;

int main() {
    float side; // переменная для хранения длины стороны квадрата
    float perimeter; // переменная для хранения периметра

    // запрашиваем у пользователя ввод длины стороны квадрата
    cout << "Введите длину стороны квадрата: ";
    cin >> side;

    // вычисляем периметр квадрата (P = 4 * a)
    perimeter = 4 * side;

    // выводим результат
    cout << "Периметр квадрата: " << perimeter << endl;

    return 0;
}
