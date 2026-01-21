#include <iostream>

using namespace std;

int main() {
    int n;
    int units_digit, tens_digit;

    // Ввод натурального числа n
    cout << "Введите натуральное число n (n > 9): ";
    cin >> n;

    // Простая проверка условия n > 9
    if (n <= 9) {
        cout << "Введено некорректное число (n должно быть > 9)." << endl;
        return 1;
    }

    // а) Найти число единиц
    units_digit = n % 10;

    // б) Найти число десятков
    // Сначала отбрасываем единицы (n / 10), затем берем остаток от деления на 10
    tens_digit = (n / 10) % 10;

    // Вывод результатов
    cout << "а) Число единиц в числе n: " << units_digit << endl;
    cout << "б) Число десятков в числе n: " << tens_digit << endl;

    return 0;
}
