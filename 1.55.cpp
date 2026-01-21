#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double distance_s, speed_v1, speed_v2;
    double time_to_meet;

    // Ввод исходных данных
    cout << "Введите начальное расстояние S (в км): ";
    cin >> distance_s;
    cout << "Введите скорость первого автомобиля V1 (в км/ч): ";
    cin >> speed_v1;
    cout << "Введите скорость второго автомобиля V2 (в км/ч): ";
    cin >> speed_v2;

    // Проверка на случай, если автомобили не двигаются навстречу
    if (speed_v1 + speed_v2 <= 0) {
        cout << "Ошибка: Автомобили не сближаются (сумма скоростей равна или меньше нуля)." << endl;
        if (distance_s > 0) {
            cout << "Они никогда не встретятся." << endl;
        }
        return 1; // Завершаем программу с ошибкой
    }

    // Расчет времени встречи
    time_to_meet = distance_s / (speed_v1 + speed_v2);

    // Вывод результата. Здесь НЕТ лишних звездочек.
    cout << fixed << setprecision(2);
    cout << "Время, через которое автомобили встретятся: " << time_to_meet << " ч." << endl;

    return 0;
}
