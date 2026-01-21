#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    int found_x = -1;

    cout << "Введите число n (10 <= n <= 999, число десятков не равно нулю): ";
    cin >> n;

    // Проверка условий ввода для n
    if (n < 10 || n > 999 || ((n / 10) % 10) == 0) {
        cout << "Некорректный ввод n или нарушены условия задачи." << endl;
        return 1;
    }

    // Перебор всех возможных трехзначных чисел x
    for (int x = 100; x <= 999; ++x) {
        // Логика задачи:
        int last_digit_x = x % 10;
        int result_no_last = (x - last_digit_x) / 10; // или просто x / 10

        // Формирование числа n из x
        // Приписываем последнюю цифру x слева
        int calculated_n = last_digit_x * 100 + result_no_last;

        if (calculated_n == n) {
            found_x = x;
            break; // Нашли ответ, можно выйти из цикла
        }
    }

    if (found_x != -1) {
        cout << "По заданному n = " << n << ", исходное число x = " << found_x << endl;
    }
    else {
        cout << "Число x не найдено для заданного n (что невозможно при корректном вводе n)." << endl;
    }

    return 0;
}
