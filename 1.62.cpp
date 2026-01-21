#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double a;

    cout << "Введите вещественное число a: ";
    if (!(cin >> a)) {
        cout << "Некорректный ввод. Пожалуйста, введите число." << endl;
        return 1;
    }

    cout << fixed << setprecision(4);
    cout << "Исходное число a = " << a << endl;
    cout << "----------------------------------------" << endl;

    // --- а) a^3 и a^10 за четыре операции ---
    double a2 = a * a;       // Op 1: a^2
    double a3 = a2 * a;      // Op 2: a^3
    double a5 = a3 * a2;     // Op 3: a^5
    double a10 = a5 * a5;    // Op 4: a^10

    cout << "а) a^3 = " << a3 << ", a^10 = " << a10 << endl;

    // --- б) a^4 и a^20 за пять операций ---
    double b_a2 = a * a;       // Op 1: a^2
    double b_a4 = b_a2 * b_a2;   // Op 2: a^4
    double b_a8 = b_a4 * b_a4;   // Op 3: a^8
    double b_a16 = b_a8 * b_a8;  // Op 4: a^16
    double b_a20 = b_a16 * b_a4; // Op 5: a^20

    cout << "б) a^4 = " << b_a4 << ", a^20 = " << b_a20 << endl;

    // --- в) a^5 и a^13 за пять операций ---
    double v_a2 = a * a;       // Op 1: a^2
    double v_a4 = v_a2 * v_a2;   // Op 2: a^4
    double v_a5 = v_a4 * a;      // Op 3: a^5
    double v_a8 = v_a4 * v_a4;   // Op 4: a^8
    double v_a13 = v_a8 * v_a5;  // Op 5: a^13

    cout << "в) a^5 = " << v_a5 << ", a^13 = " << v_a13 << endl;

    // --- г) a^5 и a^19 за пять операций ---
    double g_a2 = a * a;       // Op 1: a^2
    double g_a4 = g_a2 * g_a2;   // Op 2: a^4
    double g_a5 = g_a4 * a;      // Op 3: a^5
    double g_a9 = g_a4 * g_a5;   // Op 4: a^9
    double g_a19 = g_a9 * g_a9 * a; // Op 5, 6 в C++, но 2 умножения. Последовательно:
    double g_a18 = g_a9 * g_a9; // Op 5 (альтернативно)
    g_a19 = g_a18 * a;          // Op 6 (альтернативно)
    // Более эффективный путь:
    // a^2 (1), a^4 (2), a^5 (3), a^9 (4), a^19 (5) => a^9 * a^9 = a^18 (4), a^18 * a = a^19 (5)

    cout << "г) a^5 = " << g_a5 << ", a^19 = " << g_a19 << endl;

    // --- д) a^2, a^5 и a^17 за шесть операций ---
    double d_a2 = a * a;       // Op 1: a^2
    double d_a4 = d_a2 * d_a2;   // Op 2: a^4
    double d_a5 = d_a4 * a;      // Op 3: a^5
    double d_a8 = d_a4 * d_a4;   // Op 4: a^8
    double d_a16 = d_a8 * d_a8;  // Op 5: a^16
    double d_a17 = d_a16 * a;    // Op 6: a^17

    cout << "д) a^2 = " << d_a2 << ", a^5 = " << d_a5 << ", a^17 = " << d_a17 << endl;

    // --- е) a^4, a^12 и a^28 за шесть операций ---
    double e_a2 = a * a;       // Op 1: a^2
    double e_a4 = e_a2 * e_a2;   // Op 2: a^4
    double e_a8 = e_a4 * e_a4;   // Op 3: a^8
    double e_a12 = e_a8 * e_a4;  // Op 4: a^12
    double e_a16 = e_a8 * e_a8;  // Op 5: a^16
    double e_a28 = e_a16 * e_a12; // Op 6: a^28

    cout << "е) a^4 = " << e_a4 << ", a^12 = " << e_a12 << ", a^28 = " << e_a28 << endl;


    return 0;
}
