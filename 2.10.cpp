#include <iostream>

using namespace std;

int main() {
    int number;
    int tens_digit, units_digit;
    int sum_of_digits, product_of_digits;

    // Ввод двузначного числа
    cout << "Введите двузначное число (от 10 до 99): ";
    cin >> number;

    // Простая проверка на двузначность
    if (number < 10 || number > 99) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // а) Найти число десятков (целочисленное деление)
    tens_digit = number / 10;

    // б) Найти число единиц (остаток от деления)
    units_digit = number % 10;

    // в) Найти сумму его цифр
    sum_of_digits = tens_digit + units_digit;

    // г) Найти произведение его цифр
    product_of_digits = tens_digit * units_digit;

    // Вывод результатов. Здесь НЕТ лишних звездочек.
    cout << "а) Число десятков: " << tens_digit << endl;
    cout << "б) Число единиц: " << units_digit << endl;
    cout << "в) Сумма его цифр: " << sum_of_digits << endl;
    cout << "г) Произведение его цифр: " << product_of_digits << endl;

    return 0;
}
