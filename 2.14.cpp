#include <iostream>

using namespace std;

int main() {
    int original_number;
    int hundreds_digit; // Первая цифра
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

    // Извлечение первой (левой) цифры (сотни)
    hundreds_digit = original_number / 100;

    // Извлечение оставшегося двузначного числа
    remaining_two_digits = original_number % 100;

    // Формирование нового числа: 
    // Умножаем оставшееся число на 10 (сдвиг влево) и добавляем первую цифру
    new_number = remaining_two_digits * 10 + hundreds_digit;

    // Вывод результата
    cout << "Исходное число: " << original_number << endl;
    cout << "Полученное число: " << new_number << endl;

    return 0;
}
