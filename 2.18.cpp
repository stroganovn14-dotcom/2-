#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    int number;
    int d1, d2, d3; // Цифры: сотни, десятки, единицы

    // Ввод трехзначного числа
    cout << "Введите трехзначное число, в котором все цифры различны (например, 123): ";
    cin >> number;

    // Простая проверка на трехзначность
    if (number < 100 || number > 999) {
        cout << "Введено некорректное число." << endl;
        return 1;
    }

    // Извлечение цифр
    d1 = number / 100;
    d2 = (number % 100) / 10;
    d3 = number % 10;

    // Проверка на уникальность цифр (дополнительное условие из задания)
    if (d1 == d2 || d1 == d3 || d2 == d3) {
        cout << "Ошибка: Цифры в числе должны быть различными." << endl;
        return 1;
    }

    // Формирование всех 6 перестановок
    int n1 = d1 * 100 + d2 * 10 + d3; // Исходное число
    int n2 = d1 * 100 + d3 * 10 + d2;
    int n3 = d2 * 100 + d1 * 10 + d3;
    int n4 = d2 * 100 + d3 * 10 + d1;
    int n5 = d3 * 100 + d1 * 10 + d2;
    int n6 = d3 * 100 + d2 * 10 + d1;

    // Вывод результатов
    cout << "Шесть чисел, образованных перестановкой цифр:" << endl;
    cout << n1 << endl;
    cout << n2 << endl;
    cout << n3 << endl;
    cout << n4 << endl;
    cout << n5 << endl;
    cout << n6 << endl;

    return 0;
}
