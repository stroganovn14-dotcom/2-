#include <iostream>

using namespace std;

int main() {
    int original_number;
    int units_digit; // Последняя цифра
    int remaining_two_digits;
    int new_number;

    // Ввод трехзначного числа
    cout << "Введите трехзначное число (от 100 до 999): ";
    cin >> original_number;

    // Простая проверка на трехзначность
    if (original_number < 100 || original_number > 999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение последней (правой) цифры (единицы)
    units_digit = original_number % 10;

    // Извлечение оставшегося двузначного числа
    remaining_two_digits = original_number / 10;

    // Формирование нового числа: 
    // Умножаем последнюю цифру на 100 и добавляем оставшееся число
    new_number = units_digit * 100 + remaining_two_digits;

    // Вывод результата
    cout << "Исходное число: " << original_number << endl;
    cout << "Полученное число: " << new_number << endl;

    return 0;
}
