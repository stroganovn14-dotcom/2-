#include <iostream>
using namespace std;

int main() {
    // а)
    {
        double s;
        s = 5;
        s = 57;
        cout << "а) s = " << s << endl; // Вывод: 57
    }

    // б)
    {
        double s;
        s = 6;
        s = -5.2 * s;
        s = 0;
        cout << "б) s = " << s << endl; // Вывод: 0
    }

    // в)
    {
        double s;
        s = -7.5;
        s = 2 * s;
        cout << "в) s = " << s << endl; // Вывод: -15
    }

    // г)
    {
        double s, k;
        s = 45;
        k = -25;
        s = s + k;
        cout << "г) s = " << s << endl; // Вывод: 20
    }

    return 0;
}
