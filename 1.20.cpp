#include <iostream>
using namespace std;

int main() {
    // Пункт а)
    cout << "Пункт а):" << endl;
    {
        int s, k, d;
        s = 14;           // s := 14
        k = -3;          // k := -3
        d = s + 1;       // d := s + 1 (d = 14 + 1 = 15)
        s = d;           // s := d (s = 15)
        k = 2 * s;       // k := 2 * s (k = 2 * 15 = 30)
        cout << "s = " << s << ", k = " << k << endl; // Вывод: s = 15, k = 30
    }

    // Пункт б)
    cout << "Пункт б):" << endl;
    {
        int s, k, d;
        s = 0;            // s := 0
        k = 30;          // k := 30
        d = k - 5;       // d := k - 5 (d = 30 - 5 = 25)
        k = 2 * d;       // k := 2 * d (k = 2 * 25 = 50)
        s = k - 100;     // s := k - 100 (s = 50 - 100 = -50)
        cout << "s = " << s << ", k = " << k << endl; // Вывод: s = -50, k = 50
    }

    return 0;
}
