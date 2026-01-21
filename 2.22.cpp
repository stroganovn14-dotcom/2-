#include <iostream>

using namespace std;

int main() {
    int n;
    int tens_digit, hundreds_digit;

    // Ввод натурального числа n
    cout << "Введите натуральное число n (n > 99): ";
    cin >> n;

    // Простая проверка условия n > 99
    if (n <= 99) {
        cout << "Введено некорректное число (n должно быть > 99)." << endl;
        return 1;
    }

    // а) Найти число десятков
    // Сначала отбрасываем единицы (n / 10), затем берем остаток от деления на 10
    tens_digit = (n / 10) % 10;

    // б) Найти число сотен
    hundreds_digit = n / 100;

    // Вывод результатов
    cout << "а) Число десятков в числе n: " << tens_digit << endl;
    cout << "б) Число сотен в числе n: " << hundreds_digit << endl;

    return 0;
}
