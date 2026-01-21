#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>

using namespace std;

// Структура для представления точки/вершины
struct Point {
    double x, y;
};

// Функция для вычисления площади треугольника по формуле Гаусса
// Использует абсолютное значение, так как площадь всегда положительна.
double triangleArea(Point p1, Point p2, Point p3) {
    return 0.5 * fabs(p1.x * (p2.y - p3.y) + p2.x * (p3.y - p1.y) + p3.x * (p1.y - p2.y));
}

int main() {
    Point v1, v2, v3, v4;

    cout << "Введите координаты первой вершины (x1 y1): ";
    cin >> v1.x >> v1.y;
    cout << "Введите координаты второй вершины (x2 y2): ";
    cin >> v2.x >> v2.y;
    cout << "Введите координаты третьей вершины (x3 y3): ";
    cin >> v3.x >> v3.y;
    cout << "Введите координаты четвертой вершины (x4 y4): ";
    cin >> v4.x >> v4.y;

    // Вычисление площади четырехугольника как суммы площадей двух треугольников: ABC и ACD
    double area_triangle1 = triangleArea(v1, v2, v3);
    double area_triangle2 = triangleArea(v1, v3, v4);

    double quadrilateral_area = area_triangle1 + area_triangle2;

    cout << fixed << setprecision(2);
    // ИСПРАВЛЕННЫЕ СТРОКИ:
    cout << "Площадь четырехугольника: " << quadrilateral_area << endl;

    return 0;
}
