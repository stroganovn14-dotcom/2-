#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double fahrenheit = 450.0;
    double celsius;

    // Формула: C = (F - 32) * 5/9
    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

    // Вывод результата с форматированием до двух знаков после запятой
    cout << fixed << setprecision(2);
    cout << "Температура 450°F по шкале Цельсия составляет: " << celsius << " °C" << endl;

    return 0;
}
