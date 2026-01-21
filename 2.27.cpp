#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    int found_x = -1;

    cout << "Введите число n (1 <= n <= 999): ";
    cin >> n;

    // Проверка условий ввода для n
    if (n < 1 || n > 999) {
        cout << "Некорректный ввод n." << endl;
        return 1;
    }

    // Перебор всех возможных трехзначных чисел x
    for (int x = 100; x <= 999; ++x) {
        // Логика задачи:
        int first_digit_x = x / 100;
        int remaining_number = x % 100; // Оставшееся двузначное число

        // Формирование числа n из x по описанию задачи
        int calculated_n = remaining_number * 10 + first_digit_x;

        if (calculated_n == n) {
            found_x = x;
            break; // Нашли ответ, можно выйти из цикла
        }
    }

    if (found_x != -1) {
        // ИСПРАВЛЕННАЯ СТРОКА БЕЗ ЛИШНИХ СИМВОЛОВ:
        cout << "По заданному n = " << n << ", исходное число x = " << found_x << endl;
    }
    else {
        cout << "Число x не найдено (непредвиденная ошибка)." << endl;
    }

    return 0;
}
