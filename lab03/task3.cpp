#include <iostream>
#include <iomanip>

int main() {
    double r1 = 0;
    double r2 = 0;
    double u = 0;
    std::cout << "Enter R1, R2, U: ";
    std::cin >> r1 >> r2 >> u;
    double r = r1 * r2 / (r1 + r2);
    double i = u / r;
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "R = " << r << " Ohm\n";
    std::cout << "I = " << i << " A\n";
    return 0;
}
