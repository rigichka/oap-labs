#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    const double a = -2.0;
    const double b = 2.0;
    const double h = 0.5;
    const int n = (b - a) / h + 1;

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "i\tx\ty\n";

    for (int i = 0; i < n; i++) {
        double x = a + i * h;
        double p = 2.0 - x;

        std::cout << i << "\t" << x << "\t";

        if (p < 0.0) {
            std::cout << "undefined\n";
        } else {
            double y = std::sqrt(p);
            std::cout << y << "\n";
        }
    }

    return 0;
}
