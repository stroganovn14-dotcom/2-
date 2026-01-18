#include <iostream>
#include <string>

int main() {
    std::string teamName;
    std::cout << "¬ведите название футбольной команды: ";
    std::getline(std::cin, teamName);  // —читывает всю строку (включа€ пробелы)
    std::cout << teamName << " Ц это чемпион!" << std::endl;
    return 0;
}
