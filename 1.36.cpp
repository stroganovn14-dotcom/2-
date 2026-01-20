#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double R, r;
    cout << "R: "; cin >> R;
    cout << "r: "; cin >> r;
    if (R <= r || R <= 0 || r <= 0) {
        cerr << "Ошибка ввода!" << endl;
        return 1;
    }
    double area = M_PI * (R * R - r * r);
    cout << fixed << setprecision(2) << "Площадь: " << area << endl;
    return 0;
}
