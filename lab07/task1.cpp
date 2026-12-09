#include <iostream>
#include <iomanip>

int main() {
    const int kA = 2;
    const int kB = 0;
    const int kC = 2;

    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 20) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    double product = 1.0;
    for (int i = 1; i <= n; i++) {
        double term = static_cast<double>(kA * i + kB) / (i + kC);
        product *= term;
    }

    std::cout << std::fixed << std::setprecision(6);
    std::cout << product << "\n";
    return 0;
}
