#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double celsius, fahrenheit, kelvin;

    // Ввод температуры по шкале Цельсия
    cout << "Введите значение температуры по шкале Цельсия (°C): ";
    cin >> celsius;

    // Расчет температуры по шкале Фаренгейта (a)
    // Формула: F = C * 1.8 + 32
    fahrenheit = celsius * 1.8 + 32.0;

    // Расчет температуры по шкале Кельвина (б)
    // Формула: K = C + 273.15
    kelvin = celsius + 273.15;

    // Вывод результатов с форматированием до двух знаков после запятой
    cout << fixed << setprecision(2);
    cout << "Температура по шкале Фаренгейта: " << fahrenheit << " °F" << endl;
    cout << "Температура по шкале Кельвина: " << kelvin << " K" << endl;

    return 0;
}
