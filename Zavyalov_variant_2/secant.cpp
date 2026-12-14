#include <iostream>
#include <cmath>
#include <iomanip>



typedef double (*Func)(double);
double secant(Func f, double x1, double x2, double min_deriv, double eps);

// 2ln(x) - x^2 + 5 = 0
double f1(double x) { return 2.0 * std::log(x) - x * x + 5.0; }

// cos(2x) - x = 0
double f2(double x) { return std::cos(2.0 * x) - x; }

int offset = 15;

int main() {
    std::cout << std::setprecision(6);

    std::cout << "2ln(x) - x^2 + 5 = 0:\n";
    std::cout << "x1 = " << secant(f1, 0.08, 0.09, 22.04, 1e-6) << "\n";
    std::cout << "x2 = " << secant(f1, 2.6, 2.7, 4.43, 1e-6) << "\n\n";

    std::cout << "cos(2x) - x = 0:\n";
    std::cout << "x  = " << secant(f2, 0.5, 0.52, 2.68, 1e-6) << "\n";

    return 0;
}

double secant(Func f, double x1, double x2, double min_deriv, double eps) {
    std::cout << std::setw(offset) << "n"
              << std::setw(offset) << "x_{n-1}"
              << std::setw(offset) << "x_n"
              << std::setw(offset) << "x_{n+1}"
              << std::setw(offset) << "|dx|" << "\n";

    double x_cur = (x1 + x2) / 2.0;
    double x_prev = x2;
    int n = 0;

    do {
        double x_next = x_cur - f(x_cur) * ((x_prev - x_cur) / (f(x_prev) - f(x_cur)));

        std::cout << std::setw(offset) << n++
                  << std::setw(offset) << x_prev
                  << std::setw(offset) << x_cur
                  << std::setw(offset) << x_next
                  << std::setw(offset) << std::abs(x_next - x_cur) << "\n";

        x_prev = x_cur;
        x_cur = x_next;
    } while (std::abs(f(x_cur) / min_deriv) > eps);

    return x_cur;
}