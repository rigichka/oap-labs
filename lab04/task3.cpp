#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

int main() {
    int code = 0;
    double sum = 0, rate = 0;
    std::string currency;
    std::cout << "Enter currency code and UAH: ";
    if (!(std::cin >> code >> sum) || !std::isfinite(sum) || sum < 0 || sum > 10000) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    switch (code) {
        case 1: rate = 40; currency = "USD"; break;
        case 2: rate = 44.8; currency = "EUR"; break;
        case 3: rate = 10; currency = "PLN"; break;
        case 4: rate = 52; currency = "GBP"; break;
        default:
            std::cout << "Error: invalid currency code\n";
            return 1;
    }
    std::cout << std::fixed << std::setprecision(2) << sum / rate << ' ' << currency << '\n';
    return 0;
}
