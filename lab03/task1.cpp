#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double a = 0;
    double b = 0;
    double c = 0;
    std::cout << "Enter a, b, c: ";
    std::cin >> a >> b >> c;
    double p = (a + b + c) / 2;
    double s = std::sqrt(p * (p - a) * (p - b) * (p - c));
    double r = s / p;
    double R = a * b * c / (4 * s);
    double h = 2 * s / a;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << std::left << std::setw(12) << "Value" << "Result\n";
    std::cout << std::setw(12) << "p" << p << '\n';
    std::cout << std::setw(12) << "S" << s << '\n';
    std::cout << std::setw(12) << "r" << r << '\n';
    std::cout << std::setw(12) << "R" << R << '\n';
    std::cout << std::setw(12) << "h" << h << '\n';
    return 0;
}
