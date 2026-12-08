#include <iostream>
#include <vector>
#include <iomanip>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > 6 || cols < 1 || cols > 6) {
        std::cout << "Error: invalid size\n";
        return 1;
    }
    std::vector<std::vector<int>> m(rows, std::vector<int>(cols, 0));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (!(std::cin >> m[i][j]) || m[i][j] < -100 || m[i][j] > 100) {
                std::cout << "Error: invalid temperature\n";
                return 1;
            }
        }
    }
    int key;
    if (!(std::cin >> key) || key < -100 || key > 100) {
        std::cout << "Error: invalid key\n";
        return 1;
    }
    std::cout << "matrix " << rows << " x " << cols << ":\n";
    for (int i = 0; i < rows; i++) {
        int count = 0;
        for (int j = 0; j < cols; j++) {
            std::cout << std::setw(5) << m[i][j];
            if (m[i][j] % 2 == 0) count++;
        }
        std::cout << " | " << count << '\n';
    }
    for (int j = 0; j < cols; j++) std::cout << "-----";
    std::cout << '\n';
    for (int j = 0; j < cols; j++) {
        int max = m[0][j];
        for (int i = 1; i < rows; i++) {
            if (m[i][j] > max) max = m[i][j];
        }
        std::cout << std::setw(5) << max;
    }
    std::cout << '\n';
    int count = 0, comparisons = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            comparisons++;
            if (m[i][j] == key) count++;
        }
    }
    std::cout << "key " << key << ": count " << count << ", comparisons " << comparisons << '\n';
    if (rows != cols) {
        std::cout << "not square: diagonals and transpose skipped\n";
        return 0;
    }
    int min = m[0][cols - 1];
    for (int i = 1; i < rows; i++) {
        if (m[i][cols - 1 - i] < min) min = m[i][cols - 1 - i];
    }
    std::cout << "anti diagonal min = " << min << '\n';
    int swaps = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            int temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
            swaps++;
        }
    }
    std::cout << "transposed, swaps " << swaps << ":\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) std::cout << std::setw(5) << m[i][j];
        std::cout << '\n';
    }
    return 0;
}
