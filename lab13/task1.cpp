#include <iostream>
#include <iomanip>

int main() {
    int rows = 0, cols = 0;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > 31 || cols < 1 || cols > 24) {
        std::cout << "Error: invalid size\n";
        return 1;
    }

    int* a = new int[rows * cols];
    for (int i = 0; i < rows * cols; i++) {
        if (!(std::cin >> a[i]) || a[i] < -100 || a[i] > 100) {
            std::cout << "Error: invalid temperature\n";
            delete[] a;
            return 1;
        }
    }

    int bRows = cols, bCols = rows;
    int* b = new int[bRows * bCols];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            b[(cols - 1 - j) * bCols + i] = a[i * cols + j];
        }
    }

    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; i++) {
        for (int j = 0; j < bCols; j++) {
            std::cout << std::setw(6) << b[i * bCols + j];
        }
        std::cout << '\n';
    }

    int* keep = new int[rows];
    int k = 0;
    for (int i = 0; i < rows; i++) {
        keep[i] = a[i * cols] < a[i * cols + cols - 1];
        k += keep[i];
    }

    int* s = nullptr;
    if (k > 0) {
        s = new int[k * cols];
    }
    int n = 0;
    for (int i = 0; i < rows; i++) {
        if (keep[i]) {
            for (int j = 0; j < cols; j++) {
                s[n * cols + j] = a[i * cols + j];
            }
            n++;
        }
    }

    std::cout << "S (" << k << " x " << cols << "):\n";
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << std::setw(6) << s[i * cols + j];
        }
        std::cout << '\n';
    }

    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;
    return 0;
}
