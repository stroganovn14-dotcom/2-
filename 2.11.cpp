#include <iostream>

using namespace std;

int main() {
    int original_number;
    int tens_digit, units_digit;
    int reversed_number;

    // Ввод двузначного числа
    cout << "Введите двузначное число (от 10 до 99): ";
    cin >> original_number;

    // Простая проверка на двузначность
    if (original_number < 10 || original_number > 99) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение цифры десятков
    tens_digit = original_number / 10;

    // Извлечение цифры единиц
    units_digit = original_number % 10;

    // Формирование нового числа с переставленными цифрами
    reversed_number = units_digit * 10 + tens_digit;

    // Вывод результата
    cout << "Исходное число: " << original_number << endl;
    cout << "Число с переставленными цифрами: " << reversed_number << endl;

    return 0;
}
