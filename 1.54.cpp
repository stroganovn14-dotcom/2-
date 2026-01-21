#include <iostream>
#include <cmath> // Для использования функции fabs (абсолютное значение)
#include <iomanip>

using namespace std;

int main() {
    double age_tani, age_miti;
    double average_age;
    double diff_tani, diff_miti;

    // Ввод возраста Тани и Мити
    cout << "Введите возраст Тани (X лет): ";
    cin >> age_tani;
    cout << "Введите возраст Мити (Y лет): ";
    cin >> age_miti;

    // Расчет среднего возраста
    average_age = (age_tani + age_miti) / 2.0;

    // Расчет разницы возраста каждого ребенка от среднего значения
    // Используем fabs для получения абсолютного значения разницы
    diff_tani = fabs(age_tani - average_age);
    diff_miti = fabs(age_miti - average_age);

    // Вывод результатов
    cout << fixed << setprecision(1); // Форматирование вывода до одного знака после запятой
    cout << "Средний возраст: " << average_age << " лет" << endl;
    cout << "Отклонение возраста Тани от среднего: " << diff_tani << " лет" << endl;
    cout << "Отклонение возраста Мити от среднего: " << diff_miti << " лет" << endl;

    return 0;
}
