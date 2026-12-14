#include <iostream>
#include <cmath>
#include <iomanip>

typedef double (*Func) (double);
double dihotomia(Func f, double x1, double x2, double eps);

double f1(double x) { return 2.0 * std::log(x) - x * x + 5.0; }

double f2(double x) { return std::cos(2.0 * x) - x; }

int offset = 15;

int main() {
    std::cout << std::setprecision(6);
    std::cout << "2ln(x) - x^2 + 5 = 0:\n";
    std::cout << "x1 = " << dihotomia(f1, 0.08, 0.09, 1e-6) << "\n";
    std::cout << "x2 = " << dihotomia(f1, 2.6, 2.7, 1e-6) << "\n\n";

    std::cout << "cos(2x) - x = 0:\n";
    std::cout << "x = " << dihotomia(f2, 0.5, 0.52, 1e-6) << "\n";
return 0;
}
double dihotomia(Func f, double x1, double x2, double eps) {
    std::cout << std::setw(offset) << "n"
    << std::setw(offset) << "a"
    << std::setw(offset) << "b"
    << std::setw(offset) << "x_m"
    << std::setw(offset) << "f(x_m)"
    << std::setw(offset) << "b-a" << "\n";

    int n = 0;
    while (std::abs(x2 - x1) > 2 * eps) {
        double x_m = (x1 + x2) / 2.0;

        std::cout << std::setw(offset) << n++
        << std::setw(offset) << x1
        << std::setw(offset) << x2
        << std::setw(offset) << x_m
        << std::setw(offset) << f(x_m)
        << std::setw(offset) << std::abs(x2 - x1) << "\n";
        if ((f(x_m) * f(x1)) < 0) {
            x2 = x_m;
        } else {
            x1 = x_m;
        }
    }
    return (x1 + x2) / 2.0;
}