#include <iostream>
#include <iomanip>  // для setprecision и fixed
using namespace std;

int main() {
    double population, area, populationDensity; // переменные для хранения данных

    // запрашиваем у пользователя ввод данных
    cout << "Введите количество жителей в государстве: ";
    cin >> population;

    cout << "Введите площадь территории государства (в кв. км): ";
    cin >> area;

    // проверяем корректность ввода (значения должны быть положительными)
    if (population <= 0) {
        cerr << "Ошибка: количество жителей должно быть положительным!" << endl;  // используем cerr для ошибок
        return 1;
    }
    if (area <= 0) {
        cerr << "Ошибка: площадь территории должна быть положительной!" << endl;
        return 1;
    }

    // вычисляем плотность населения
    populationDensity = population / area;

    // выводим результат с округлением до 2 знаков после запятой
    cout << fixed << setprecision(2);  // форматирование вывода
    cout << "Плотность населения: " << populationDensity << " человек/кв. км" << endl;

    return 0; // успешное завершение программы
}
