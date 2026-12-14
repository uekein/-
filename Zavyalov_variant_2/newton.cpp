#include <iostream>
#include <cmath>
#include <iomanip>

typedef double (*Func)(double);
double newton(Func f, Func df, double x0, double eps);

// 2ln(x) - x^2 + 5 = 0
double f1(double x)  { return 2.0 * std::log(x) - x * x + 5.0; }
double df1(double x) { return 2.0 / x - 2.0 * x; }

// cos(2x) - x = 0
double f2(double x)  { return std::cos(2.0 * x) - x; }
double df2(double x) { return -2.0 * std::sin(2.0 * x) - 1.0; }

int main() {
    std::cout << std::setprecision(6);

    std::cout << "2ln(x) - x^2 + 5 = 0:\n";
    std::cout << "x1 = " << newton(f1, df1, 0.09, 1e-6) << "\n";
    std::cout << "x2 = " << newton(f1, df1, 2.7, 1e-6) << "\n\n";

    std::cout << "cos(2x) - x = 0:\n";
    std::cout << "x  = " << newton(f2, df2, 0.52, 1e-6) << "\n";

    return 0;
}

double newton(Func f, Func df, double x, double eps) {
    int n = 0;
    while (true) {
        double x_n = x - f(x) / df(x);
        double err = std::fabs(x_n - x);
        x = x_n;
        ++n;
        if (err < eps) break;
    }
    return x;
}