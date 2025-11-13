#include <iostream>
#include <cstdlib>
#include <ctime>
#include "searchUtils.h"

int main() {
    int n;
    std::cout << "Enter the size of the vector: ";
    std::cin >> n;

    auto arr = generateSortedVector(n);

    int linComp = 0, binComp = 0;
    int key;

    // Worst case: element doesn’t exist
    key = n + 1;
    int linIndex = linearSearch(arr, key, linComp);
    int binIndex = binarySearch(arr, key, binComp);

    std::cout << "Linear search: vector size = " << n << ", comparisons = " << linComp << "\n";
    std::cout << "Binary search: vector size = " << n << ", comparisons = " << binComp << "\n";

    // Average case (optional part)
    std::srand(std::time(nullptr));
    std::cout << "\nAverage case (5 random searches):\n";
    double linAvg = 0, binAvg = 0;
    for (int i = 0; i < 5; ++i) {
        key = 1 + std::rand() % n;
        int c1 = 0, c2 = 0;
        linearSearch(arr, key, c1);
        binarySearch(arr, key, c2);
        linAvg += c1;
        binAvg += c2;
        std::cout << "Random " << (i + 1) << " -> Linear: " << c1 << ", Binary: " << c2 << "\n";
    }
    linAvg /= 5.0;
    binAvg /= 5.0;

    std::cout << "\nAverage Linear comparisons: " << linAvg;
    std::cout << "\nAverage Binary comparisons: " << binAvg << "\n";

    return 0;
}
