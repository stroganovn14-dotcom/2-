#include <iostream>
using namespace std;

int main() {
    // а) x := 10, затем x := –10
    {
        int x;
        x = 10;
        x = -10;
        cout << "а) x = " << x << endl; // Вывод: -10
    }

    // б) x := 17.5, затем x := –2 · x
    {
        double x;
        x = 17.5;
        x = -2 * x;
        cout << "б) x = " << x << endl; // Вывод: -35
    }

    // в) x := 60, затем x := x – 1, затем x := 0
    {
        int x;
        x = 60;
        x = x - 1;
        x = 0;
        cout << "в) x = " << x << endl; // Вывод: 0
    }

    // г) x := –50, затем x := –25, затем x := x + k
    {
        int x, k;
        x = -50;
        x = -25;
        k = 10; // Примерное значение для k (можно изменить)
        x = x + k;
        cout << "г) x = " << x << " (при k = " << k << ")" << endl; // Вывод: -15 (если k = 10)
    }

    return 0;
}
