#include <iostream>
using namespace std;

int main() {
    // Объявляем переменные
    float x, y;

    // Просим пользователя ввести значение x
    cout << "Введите значение x: ";
    cin >> x;

    // Вычисляем значение функции y = 7x^2 - 3x + 6
    y = 7 * x * x - 3 * x + 6;

    // Выводим результат
    cout << "Значение функции y = " << y << endl;

    return 0;
}
