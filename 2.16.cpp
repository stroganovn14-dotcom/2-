#include <iostream>
using namespace std;

int main() {
    int number, hundreds, tens, units, newNumber;

    // Запрос ввода трёхзначного числа
    cout << "Введите трёхзначное число: ";
    cin >> number;

    // Проверка, что число трёхзначное
    if (number < 100 || number > 999) {
        cout << "Ошибка: число не трёхзначное!" << endl;
        return 1;
    }

    // Разбиваем число на цифры:
    // сотни (первая цифра)
    hundreds = number / 100;
    // десятки (вторая цифра)
    tens = (number / 10) % 10;
    // единицы (третья цифра)
    units = number % 10;

    // Формируем новое число, поменяв местами первую и вторую цифры
    newNumber = tens * 100 + hundreds * 10 + units;

    // Выводим результат
    cout << "Исходное число: " << number << endl;
    cout << "Число после перестановки первой и второй цифр: " << newNumber << endl;

    return 0;
}
