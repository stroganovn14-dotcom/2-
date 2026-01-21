#include <iostream>

using namespace std;

int main() {
    int target = 546;
    int found_x = 0;

    // Перебор всех возможных трехзначных чисел x
    for (int x = 100; x <= 999; ++x) {
        // Извлечение цифр числа x
        int d1 = x / 100;          // Первая цифра (сотни)
        int d2 = (x / 10) % 10;    // Вторая цифра (десятки)
        int d3 = x % 10;           // Третья цифра (единицы)

        // Формирование двузначного числа (без d2)
        int remaining_number = d1 * 10 + d3;
        // Альтернативно: remaining_number = (x / 100) * 10 + (x % 10);

        // Формирование конечного числа n (приписав d2 слева)
        int calculated_n = d2 * 100 + remaining_number;

        if (calculated_n == target) {
            found_x = x;
            break; // Нашли ответ, можно выйти из цикла
        }
    }

    if (found_x != 0) {
        cout << "Трехзначное число x, удовлетворяющее условию, равно: " << found_x << endl;
    }
    else {
        cout << "Число не найдено (непредвиденная ошибка)." << endl;
    }

    return 0;
}
