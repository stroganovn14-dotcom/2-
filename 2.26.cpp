#include <iostream>

using namespace std;

int main() {
    int x = 456;
    int first_digit = x / 100;         // 4
    int remaining_number = x % 100;    // 56
    int result = remaining_number * 10 + first_digit; // 56 * 10 + 4 = 564

    cout << "Проверка числа " << x << ": " << result << " (должно быть 564)" << endl;

    return 0;
}
