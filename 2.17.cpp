#include <iostream>

using namespace std;

int main() {
    int original_number;
    int hundreds_digit, tens_digit, units_digit;
    int new_number;

    // Ввод трехзначного числа
    cout << "Введите трехзначное число (от 100 до 999): ";
    cin >> original_number;

    // Простая проверка на трехзначность
    if (original_number < 100 || original_number > 999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение первой (левой) цифры (сотни)
    hundreds_digit = original_number / 100;

    // Извлечение второй цифры (десятки)
    tens_digit = (original_number % 100) / 10;

    // Извлечение третьей (правой) цифры (единицы)
    units_digit = original_number % 10;

    // Формирование нового числа с переставленными второй и третьей цифрами
    // Первая цифра * 100 + Третья цифра * 10 + Вторая цифра
    new_number = hundreds_digit * 100 + units_digit * 10 + tens_digit;

    // Вывод результата (обратите внимание, здесь нет лишних символов *)
    cout << "Исходное число: " << original_number << endl;
    cout << "Полученное число: " << new_number << endl;

    return 0;
}
