#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Введите ваше имя: ";
    std::getline(std::cin, name);  // Считывает всю строку, включая пробелы
    std::cout << "Привет, " << name << "!" << std::endl;
    return 0;
}
