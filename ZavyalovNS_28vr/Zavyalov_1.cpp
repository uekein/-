#include <iostream>
#include <cmath>

bool circles_intersect(double x1, double y1, double r1, double x2, double y2, double r2 ){
    double d = std::hypot(x1 - x2, y1 - y2);
    return std::fabs(r1 - r2) <= d && d <= r1 + r2;
}

int main (){
    double x1, y1, r1, x2, y2, r2;
    std::cout <<" enter x1 y1 r1 x2 y2 r2";
    std::cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
    std::cout <<"Circles intersect: " << (circles_intersect(x1, y1, r1, x2, y2, r2) ? "true" : "false")
              << std::endl;
return 0;


}