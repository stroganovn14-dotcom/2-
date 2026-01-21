#include <iostream>

using namespace std;

int main() {
    int n;
    int hundreds_count, thousands_count;

    // Ввод натурального числа n
    cout << "Введите натуральное число n (n > 999): ";
    cin >> n;

    // Простая проверка условия n > 999
    if (n <= 999) {
        cout << "Введено некорректное число (n должно быть > 999)." << endl;
        return 1;
    }

    // а) Найти число сотен (общее количество)
    hundreds_count = n / 100;

    // б) Найти число тысяч (общее количество)
    thousands_count = n / 1000;

    // Вывод результатов
    cout << "а) Общее число сотен в числе n: " << hundreds_count << endl;
    cout << "б) Общее число тысяч в числе n: " << thousands_count << endl;

    return 0;
}
