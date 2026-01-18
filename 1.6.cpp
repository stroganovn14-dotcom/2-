#include <iostream>
#include <iomanip>  // для std::setprecision, std::fixed


int main() {
    const double pi = 3.1415926;
    std::cout << std::fixed << std::setprecision(3) << pi;
    return 0;
}
