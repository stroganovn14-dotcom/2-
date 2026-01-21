#include <iostream>
using namespace std;

int main() {
    double V1, V2, S;
    cout << "Введите скорость первого автомобиля (V1, км/ч): ";
    cin >> V1;
    cout << "Введите скорость второго автомобиля (V2, км/ч): ";
    cin >> V2;
    cout << "Введите начальное расстояние (S, км): ";
    cin >> S;

    double distance_after_30_min = S + 0.5 * (V1 - V2);
    cout << "Расстояние между автомобилями через 30 минут: " << distance_after_30_min << " км." << endl;

    return 0;
}
