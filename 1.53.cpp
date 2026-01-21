#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double cost_monitor, cost_system_unit, cost_keyboard, cost_mouse;
    int n_computers;
    double cost_per_computer, cost_3_computers, cost_n_computers;

    // Ввод стоимости компонентов
    cout << "Введите стоимость монитора: ";
    cin >> cost_monitor;
    cout << "Введите стоимость системного блока: ";
    cin >> cost_system_unit;
    cout << "Введите стоимость клавиатуры: ";
    cin >> cost_keyboard;
    cout << "Введите стоимость мыши: ";
    cin >> cost_mouse;
    cout << "Введите количество компьютеров N: ";
    cin >> n_computers;

    // Расчет стоимости одного компьютера
    cost_per_computer = cost_monitor + cost_system_unit + cost_keyboard + cost_mouse;

    // Расчет стоимости 3-х компьютеров
    cost_3_computers = cost_per_computer * 3;

    // Расчет стоимости N компьютеров
    cost_n_computers = cost_per_computer * n_computers;

    // Вывод результатов с форматированием до двух знаков после запятой (для денежных сумм)
    cout << fixed << setprecision(2);
    cout << "Стоимость одного компьютера: " << cost_per_computer << " руб." << endl;
    cout << "Стоимость 3-х компьютеров: " << cost_3_computers << " руб." << endl;
    cout << "Стоимость N (" << n_computers << ") компьютеров: " << cost_n_computers << " руб." << endl;

    return 0;
}
