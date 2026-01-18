#include <iostream>

int main() {
    double number;  // Можно использовать int, float, double — в зависимости от типа чисел
    std::cout << "Введите число: ";
    std::cin >> number;
    std::cout << "Вы ввели число " << number << std::endl;
    return 0;
}
