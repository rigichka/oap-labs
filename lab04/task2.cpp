#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double x = 0, y = 0;
    int branch = 0;
    std::cout << "Enter x: ";
    if (!(std::cin >> x) || !std::isfinite(x)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (x < 0) {
        branch = 1;
        y = -x * x;
    } else if (x <= 1) {
        branch = 2;
        if (std::fabs(std::cos(x)) < 1e-9) {
            std::cout << "Error: tangent is undefined\n";
            return 1;
        }
        y = std::tan(x);
    } else {
        branch = 3;
        y = std::exp(-x) + 1;
    }
    if (!std::isfinite(y)) {
        std::cout << "Error: result is out of range\n";
        return 1;
    }
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << '\n';
    std::cout << "Branch = " << branch << '\n';
    std::cout << "y = " << y << '\n';
    return 0;
}
