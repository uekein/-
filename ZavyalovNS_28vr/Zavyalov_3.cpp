#include <iostream>
#include <cmath>

bool all_distinct(const int* A, unsigned n) {
            for (unsigned i = 0; i < n; ++i) {
            for (unsigned j = i + 1; j < n; ++j) {
        if (A[i] == A[j]) {
            return false;
        }
    } 
}
return true ;
}
int main() {
    unsigned n;
    std::cout << "Enter размер массива: ";
    std::cin >> n;

    int* A = new int[n];
    std::cout << "Enter " << n << " целые числа: ";
    for (unsigned i = 0; i < n; ++i) {
        std::cin >> A[i];
    }

    std::cout << "All distinct: "
              << (all_distinct(A, n) ? "true" : "false")
              << std::endl;

    delete[] A;
    return 0;
}