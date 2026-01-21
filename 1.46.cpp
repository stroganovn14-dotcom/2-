#include <iostream>
using namespace std;

int main() {
    double length, width, height; // переменные для хранения длины, ширины и высоты
    double volume; // переменная для объёма
    double lateral_area; // переменная для площади боковой поверхности

    // Ввод данных от пользователя
    cout << "Введите длину параллелепипеда (a): ";
    cin >> length;
    cout << "Введите ширину параллелепипеда (b): ";
    cin >> width;
    cout << "Введите высоту параллелепипеда (c): ";
    cin >> height;

    // Вычисление объёма по формуле: V = a * b * c
    volume = length * width * height;

    // Вычисление площади боковой поверхности по формуле: S_бок = 2 * (a * c + b * c)
    lateral_area = 2 * (length * height + width * height);

    // Вывод результатов
    cout << "Объём параллелепипеда: " << volume << endl;
    cout << "Площадь боковой поверхности: " << lateral_area << endl;

    return 0;
}
