#include <iostream>
using namespace std;

int main() {
    double x, a;
    double y1, y2;  // Results of calculations

    // Part a) Compute y = 17x? – 6x + 13
    cout << "Part a)\n";
    cout << "Enter the value of x: ";
    cin >> x;

    y1 = 17 * x * x - 6 * x + 13;
    cout << "When x = " << x << ", the value of the function y = 17x^2 - 6x + 13 is: " << y1 << endl;

    // Part b) Compute y = 3a? + 5a – 21
    cout << "\nPart b)\n";
    cout << "Enter the value of a: ";
    cin >> a;

    y2 = 3 * a * a + 5 * a - 21;
    cout << "When a = " << a << ", the value of the function y = 3a^2 + 5a - 21 is: " << y2 << endl;

    return 0;
}
