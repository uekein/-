#include <iostream>
#include <cmath>
#include <iomanip>

using Func = double (*)(double);
double iter(Func phi, double x1, double x2, double q, double eps);

// 2ln(x) - x^2 + 5 = 0
// корень около 0.08236:
// 2ln(x)=x^2-5  =>  x=exp((x^2-5)/2)
double phi1_1(double x) {
    return std::exp((x * x - 5.0) / 2.0);
}

double phi1_2(double x) {
    return std::sqrt(2.0 * std::log(x) + 5.0);
}

double phi2(double x) {
    return 0.5 * std::acos(x);
}

int offset = 15;
int main() {
    std::cout << std::setprecision(6);

    std::cout << "2ln(x) - x^2 + 5 = 0:\n";
    std::cout << "x1 = " << iter(phi1_1, 0.08, 0.09, 0.008, 1e-6) << "\n";
    std::cout << "x2 = " << iter(phi1_2, 2.6, 2.7, 0.148, 1e-6) << "\n\n";

    std::cout << "cos(2x) - x = 0:\n";
    std::cout << "x  = " << iter(phi2, 0.5, 0.52, 0.586, 1e-6) << "\n";
    
    return 0;
}

double iter(Func phi, double x1, double x2, double q, double eps) {
    std::cout << std::setw(offset) << "n"
              << std::setw(offset) << "x_n"
              << std::setw(offset) << "x_{n+1}"
              << std::setw(offset) << "|dx|"
              << std::setw(offset) << "estimate" << "\n";

    double x_current = (x1 + x2) / 2.0;
    double x_previous;
    int n = 0;
    do {
        x_previous = x_current;
        x_current = phi(x_previous);

        double diff = std::abs(x_current - x_previous);
        double estimate = (q / (1.0 - q)) * diff;

        std::cout << std::setw(offset) << n++
                  << std::setw(offset) << x_previous
                  << std::setw(offset) << x_current
                  << std::setw(offset) << diff
                  << std::setw(offset) << estimate << "\n";
    } while ((q / (1.0 - q)) * std::abs(x_current - x_previous) > eps);

    return x_current;
}