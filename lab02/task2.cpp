#include <iostream>
#include <iomanip>

int main() {
    int minutes = 0;
    std::cout << "Enter minutes: ";
    std::cin >> minutes;

    int hours = minutes / 60;
    int remaining = minutes % 60;

    std::cout << std::setfill('0') << std::setw(2) << hours << ':'
              << std::setw(2) << remaining << '\n';
    return 0;
}
