#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double a;

    cout << "¬ведите вещественное число a: ";
    if (!(cin >> a)) {
        cout << "Ќекорректный ввод. ѕожалуйста, введите число." << endl;
        return 1;
    }

    cout << fixed << setprecision(4);
    cout << "»сходное число a = " << a << endl;
    cout << "----------------------------------------" << endl;

    // –асчет промежуточных степеней дл€ переиспользовани€
    double a2 = a * a;      // 1-€ операци€
    double a4 = a2 * a2;    // 2-€ операци€
    double a8 = a4 * a4;    // 3-€ операци€
    double a16 = a8 * a8;   // 4-€ операци€
    double a32 = a16 * a16; // 5-€ операци€
    double a64 = a32 * a32; // 6-€ операци€

    // a) a^4 за две операции (a2 * a2)
    cout << "a) a^4 (2 опер.): " << a4 << endl;

    // б) a^6 за три операции (a2 * a2 = a4, a4 * a2 = a6)
    double a6 = a4 * a2;
    cout << "б) a^6 (3 опер.): " << a6 << endl;

    // в) a^7 за четыре операции (a6 * a)
    double a7 = a6 * a;
    cout << "в) a^7 (4 опер.): " << a7 << endl;

    // г) a^8 за три операции (a4 * a4)
    cout << "г) a^8 (3 опер.): " << a8 << endl;

    // д) a^9 за четыре операции (a8 * a)
    double a9 = a8 * a;
    cout << "д) a^9 (4 опер.): " << a9 << endl;

    // е) a^10 за четыре операции (a9 * a или a5 * a5)
    double a10 = a9 * a;
    cout << "е) a^10 (4 опер.): " << a10 << endl;

    // ж) a^13 за п€ть операций (a8 * a4 * a)
    double a12 = a8 * a4;
    double a13 = a12 * a;
    cout << "ж) a^13 (5 опер.): " << a13 << endl;

    // з) a^15 за п€ть операций (a13 * a2 или a10 * a5)
    double a5 = a4 * a;
    double a15 = a10 * a5;
    cout << "з) a^15 (5 опер.): " << a15 << endl;

    // и) a^21 за шесть операций (a16 * a4 * a)
    double a20 = a16 * a4;
    double a21 = a20 * a;
    cout << "и) a^21 (6 опер.): " << a21 << endl;

    // к) a^28 за шесть операций (a16 * a8 * a4)
    double a24 = a16 * a8;
    double a28 = a24 * a4;
    cout << "к) a^28 (6 опер.): " << a28 << endl;

    // л) a^64 за шесть операций (a32 * a32)
    cout << "л) a^64 (6 опер.): " << a64 << endl;

    return 0;
}
