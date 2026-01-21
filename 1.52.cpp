#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double price_c, price_o, price_a;
    double weight_c, weight_o, weight_a;
    double total_cost;

    // ¬вод цен за 1 кг
    cout << "¬ведите цену за 1 кг конфет: ";
    cin >> price_c;
    cout << "¬ведите цену за 1 кг печень€: ";
    cin >> price_o;
    cout << "¬ведите цену за 1 кг €блок: ";
    cin >> price_a;

    // ¬вод купленного веса (x, y, z кг)
    cout << "¬ведите вес конфет (x кг): ";
    cin >> weight_c;
    cout << "¬ведите вес печень€ (y кг): ";
    cin >> weight_o;
    cout << "¬ведите вес €блок (z кг): ";
    cin >> weight_a;

    // –асчет общей стоимости
    total_cost = (price_c * weight_c) + (price_o * weight_o) + (price_a * weight_a);

    // ¬ывод результата с форматированием до двух знаков после зап€той (дл€ денежных сумм)
    cout << fixed << setprecision(2);
    cout << "ќбща€ стоимость покупки: " << total_cost << " руб." << endl;

    return 0;
}
