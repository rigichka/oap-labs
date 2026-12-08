#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    double x = 0;
    double y = 0;
    double z = 0;
    std::cout << "Enter x, y, z: ";
    std::cin >> x >> y >> z;
    double a = std::log(1 + x * x);
    double b = std::exp(y / z);
    double s = a - b;
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << '\n';
    std::cout << "y = " << y << '\n';
    std::cout << "z = " << z << '\n';
    std::cout << "s = " << s << '\n';
    return 0;
}
