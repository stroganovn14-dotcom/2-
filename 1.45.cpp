#include <iostream>
using namespace std;

int main() {
    double num1, num2; // переменные для хранения двух чисел
    double sum, difference, product, quotient; // переменные для результатов

    // Ввод двух чисел с клавиатуры
    cout << "Введите первое число: ";
    cin >> num1;
    cout << "Введите второе число: ";
    cin >> num2;

    // Вычисление суммы
    sum = num1 + num2;

    // Вычисление разности
    difference = num1 - num2;

    // Вычисление произведения
    product = num1 * num2;

    // Проверка на деление на ноль
    if (num2 != 0) {
        quotient = num1 / num2; // вычисление частного
        cout << "Частное от деления первого числа на второе: " << quotient << endl;
    }
    else {
        cout << "Ошибка: деление на ноль невозможно!" << endl;
    }

    // Вывод результатов
    cout << "Сумма чисел: " << sum << endl;
    cout << "Разность чисел (первое минус второе): " << difference << endl;
    cout << "Произведение чисел: " << product << endl;

    return 0;
}
