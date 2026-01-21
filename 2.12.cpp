#include <iostream>

using namespace std;

int main() {
    int number;
    int hundreds_digit, tens_digit, units_digit;
    int sum_of_digits, product_of_digits;

    // Ввод трехзначного числа
    cout << "Введите трехзначное число (от 100 до 999): ";
    cin >> number;

    // Простая проверка на трехзначность
    if (number < 100 || number > 999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение цифры сотен
    hundreds_digit = number / 100;

    // Извлечение цифры десятков: 
    // Сначала отбрасываем сотни (number % 100), затем делим на 10
    tens_digit = (number % 100) / 10;
    // Альтернативный способ: отбросить единицы (number / 10), затем взять остаток от деления на 10
    // tens_digit = (number / 10) % 10;

    // а) Найти число единиц (остаток от деления на 10)
    units_digit = number % 10;

    // в) Найти сумму его цифр
    sum_of_digits = hundreds_digit + tens_digit + units_digit;

    // г) Найти произведение его цифр
    product_of_digits = hundreds_digit * tens_digit * units_digit;

    // Вывод результатов
    cout << "а) Число единиц: " << units_digit << endl;
    cout << "б) Число десятков: " << tens_digit << endl;
    cout << "в) Сумма его цифр: " << sum_of_digits << endl;
    cout << "г) Произведение его цифр: " << product_of_digits << endl;

    return 0;
}
