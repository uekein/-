#include <iostream>

unsigned hamming_weight(unsigned n) {
    unsigned count = 0;
    while (n != 0){
        count += n & 1u;
        n >>= 1;
}
return count;
}
int main() {
    unsigned n;
    std::cout <<"enter unsigned integer:";
    std::cin >> n ;
    std::cout <<"Hamming weight:" <<hamming_weight(n) <<std::endl;
    return 0;
}