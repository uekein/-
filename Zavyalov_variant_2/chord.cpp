#include <iostream>
#include <cmath>
#include <iomanip>

typedef double (*Func)(double);
double chord(Func f, double a, double b, double eps);

double f1(double x) { return 2.0 * std::log(x) - x * x + 5.0; }

double f2(double x) { return std::cos(2.0 * x) - x; }

int offset = 15;

int main() {
    std::cout << std::setprecision(6);

    std::cout << "2ln(x) - x^2 + 5 = 0:\n";
    std::cout << "x1 = " << chord(f1, 0.08, 0.09, 1e-6) << "\n";
    std::cout << "x2 = " << chord(f1, 2.6, 2.7, 1e-6) << "\n\n";

    std::cout << "cos(2x) - x = 0:\n";
    std::cout << "x  = " << chord(f2, 0.5, 0.52, 1e-6) << "\n";

    return 0;
}

double chord(Func f, double a, double b, double eps) {
    std::cout << std::setw(offset) << "n"
              << std::setw(offset) << "a"
              << std::setw(offset) << "b"
              << std::setw(offset) << "x_n"
              << std::setw(offset) << "f(x_n)"
              << std::setw(offset) << "|dx|" << "\n";

    double x_prev = a;
    double x_cur = b;
    int n = 0;

    while (std::abs(x_cur - x_prev) > eps) {
        double x_old = x_cur;
        x_prev = x_cur;

        x_cur = a - f(a) * (b - a) / (f(b) - f(a));

        std::cout << std::setw(offset) << n++
                  << std::setw(offset) << a
                  << std::setw(offset) << b
                  << std::setw(offset) << x_cur
                  << std::setw(offset) << f(x_cur)
                  << std::setw(offset) << std::abs(x_cur - x_old) << "\n";

        if (f(x_cur) * f(a) < 0) {
            b = x_cur;
        } else {
            a = x_cur;
        }
    }

    return x_cur;
}