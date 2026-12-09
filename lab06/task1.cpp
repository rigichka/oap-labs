#include <iostream>

int main() {
    const int kL = 5;
    const int kH = 25;

    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 30) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    int below = 0;
    int inside = 0;
    int above = 0;

    for (int i = 0; i < n; i++) {
        int t = 0;
        if (!(std::cin >> t) || t < -100 || t > 100) {
            std::cout << "Error: invalid temperature\n";
            return 1;
        }
        if (t < kL) {
            below++;
        } else if (t <= kH) {
            inside++;
        } else {
            above++;
        }
    }

    std::cout << "below / inside / above = " << below << " / " << inside << " / " << above << "\n";
    return 0;
}
