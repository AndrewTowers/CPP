#include "Point.hpp"

int main( void ) {
    Point a(0, 0), b(10, 0), c(0, 10);

    std::cout << bsp(a, b, c, Point(2, 2)) << std::endl;   // true  (dentro)
    std::cout << bsp(a, b, c, Point(10, 10)) << std::endl; // false (fuera)
    std::cout << bsp(a, b, c, Point(0, 0)) << std::endl;    // false (vértice)
    std::cout << bsp(a, b, c, Point(5, 0)) << std::endl;    // false (sobre una arista)
    std::cout << bsp(a, b, c, Point(5, 5)) << std::endl;    // false (justo en la hipotenusa)
    return 0;
}