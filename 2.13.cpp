#include <iostream>

using namespace std;

int main() {
    int original_number;
    int hundreds_digit, tens_digit, units_digit;
    int reversed_number;

    // Ввод трехзначного числа
    cout << "Введите трехзначное число (от 100 до 999): ";
    cin >> original_number;

    // Простая проверка на трехзначность
    if (original_number < 100 || original_number > 999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение цифры сотен
    hundreds_digit = original_number / 100;

    // Извлечение цифры десятков
    tens_digit = (original_number % 100) / 10;

    // Извлечение цифры единиц
    units_digit = original_number % 10;

    // Формирование нового числа с обратным порядком цифр
    reversed_number = units_digit * 100 + tens_digit * 10 + hundreds_digit;

    // Вывод результата. Здесь НЕТ лишних звездочек.
    cout << "Исходное число: " << original_number << endl;
    cout << "Число, прочитанное справа налево: " << reversed_number << endl;

    return 0;
}
