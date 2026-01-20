#include <iostream>
#include <cmath> // дл€ функции sqrt() и fabs()
using namespace std;

double calculatePerimeter(double a, double b, double h) {
    // a Ч большее основание, b Ч меньшее основание, h Ч высота
    double x = fabs(a - b) / 2; // половина разности оснований (катет пр€моугольного треугольника)
    double side = sqrt(x * x + h * h); // бокова€ сторона трапеции (гипотенуза)
    double perimeter = a + b + 2 * side; // периметр = сумма оснований + 2 * бокова€ сторона
    return perimeter;
}

int main() {
    double a, b, h; // основани€ и высота трапеции

    // запрашиваем у пользовател€ ввод данных
    cout << "¬ведите длину большего основани€ (a): ";
    cin >> a;
    cout << "¬ведите длину меньшего основани€ (b): ";
    cin >> b;
    cout << "¬ведите высоту трапеции (h): ";
    cin >> h;

    // вычисл€ем периметр с помощью функции
    double perimeter = calculatePerimeter(a, b, h);

    // выводим результат
    cout << "ѕериметр равнобедренной трапеции: " << perimeter << endl;

    return 0;
}
