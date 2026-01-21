#include <iostream>

using namespace std;

int main() {
    int number;
    int d1, d2, d3, d4; // Цифры
    int sum_of_digits, product_of_digits;

    // Ввод четырехзначного числа
    cout << "Введите четырехзначное число (от 1000 до 9999): ";
    cin >> number;

    // Простая проверка на четырехзначность
    if (number < 1000 || number > 9999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение цифр:
    d1 = number / 1000;          // Тысячи
    d2 = (number / 100) % 10;    // Сотни
    d3 = (number / 10) % 10;     // Десятки
    d4 = number % 10;            // Единицы

    // а) Найти сумму его цифр
    sum_of_digits = d1 + d2 + d3 + d4;

    // б) Найти произведение его цифр
    product_of_digits = d1 * d2 * d3 * d4;

    // Вывод результатов
    cout << "а) Сумма цифр: " << sum_of_digits << endl;
    cout << "б) Произведение цифр: " << product_of_digits << endl;

    return 0;
}
