#include <iostream>

int main() {
    int number;
    std::cout << "¬ведите целое число: ";
    std::cin >> number;

    std::cout << "—ледующее за числом " << number << " число Ц " << (number + 1) << "." << std::endl;
    std::cout << "ƒл€ числа " << number << " предыдущее число Ц " << (number - 1) << "." << std::endl;

    return 0;
}
