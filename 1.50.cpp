#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <numeric>

using namespace std;

// Структура для представления точки/вершины
struct Point {
    double x, y;
};

// Функция для вычисления расстояния между двумя точками
double distance(Point p1, Point p2) {
    return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
}

// Функция для вычисления периметра и площади треугольника
void calculate_triangle_properties(Point p1, Point p2, Point p3) {
    double a = distance(p2, p3);
    double b = distance(p1, p3);
    double c = distance(p1, p2);

    // Проверка на вырожденный треугольник (если все точки лежат на одной линии)
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Ошибка: Точки образуют вырожденный треугольник (лежат на одной прямой)." << endl;
        return;
    }

    double perimeter = a + b + c;

    // Вычисление площади по формуле Гаусса (Shoelace formula)
    double area = 0.5 * fabs(p1.x * (p2.y - p3.y) + p2.x * (p3.y - p1.y) + p3.x * (p1.y - p2.y));

    cout << fixed << setprecision(2);
    // Вот здесь были ваши ошибки из-за лишних * символов
    cout << "Периметр треугольника: " << perimeter << endl;
    cout << "Площадь треугольника: " << area << endl;
}

int main() {
    Point v1, v2, v3;

    cout << "Введите координаты первой вершины (x1 y1): ";
    cin >> v1.x >> v1.y;
    cout << "Введите координаты второй вершины (x2 y2): ";
    cin >> v2.x >> v2.y;
    cout << "Введите координаты третьей вершины (x3 y3): ";
    cin >> v3.x >> v3.y;

    calculate_triangle_properties(v1, v2, v3);

    return 0;
}
