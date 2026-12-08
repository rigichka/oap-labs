#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double a = 0, b = 0, c = 0;
    std::cout << "Enter a, b, c: ";
    if (!(std::cin >> a >> b >> c) || !std::isfinite(a) || !std::isfinite(b) || !std::isfinite(c)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    std::cout << std::fixed << std::setprecision(4);
    const double eps = 1e-9;
    if (std::fabs(a) < eps) {
        if (std::fabs(b) < eps) {
            if (std::fabs(c) < eps)
                std::cout << "Any x\n";
            else
                std::cout << "No roots\n";
        } else {
            std::cout << "x = " << -c / b << '\n';
        }
    } else {
        double d = b * b - 4 * a * c;
        if (std::fabs(d) < eps) {
            std::cout << "x = " << -b / (2 * a) << '\n';
        } else if (d < 0) {
            std::cout << "No real roots\n";
        } else {
            std::cout << "x1 = " << (-b - std::sqrt(d)) / (2 * a) << '\n';
            std::cout << "x2 = " << (-b + std::sqrt(d)) / (2 * a) << '\n';
        }
    }
    return 0;
}
