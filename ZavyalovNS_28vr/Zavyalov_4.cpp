#include <iostream>
#include <cmath>

int binary_search(const int* A, unsigned n, int x) {
int lo = 0;
int hi = static_cast<int>(n) - 1;

    while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
        if (A[mid] == x) {
            return mid;
        }
        if (A[mid] < x) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return -1;
}

int main() {
unsigned n;
std::cout << "Enter размер отсортированного массива: ";
std::cin >> n;

    int* A = new int[n];
std::cout << "Enter " << n << " отсортированные целые числа: ";
for (unsigned i = 0; i < n; ++i) {
        std::cin >> A[i];
    }

    int x;
std::cout << "Enter x: ";
std::cin >> x;

std::cout << "Index: " << binary_search(A, n, x) << std::endl;

delete[] A;
return 0;
}