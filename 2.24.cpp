#include <iostream>

using namespace std;

int main() {
    int x = 372;
    int last_digit = x % 10;          // u = 2
    int without_last = x / 10;        // 37
    int new_number = last_digit * 100 + without_last; // 2 * 100 + 37 = 237

    cout << "Проверка числа " << x << ": " << new_number << " (должно быть 237)" << endl;

    return 0;
}
