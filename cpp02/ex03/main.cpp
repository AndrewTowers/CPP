#include "Fixed.hpp"
#include "Point.hpp"

int main( void ) {
    Point a(0, 0), b(10, 0), c(0, 10);

    bsp(a, b, c, Point(2, 2));    // true  (dentro)
    bsp(a, b, c, Point(10, 10));  // false (fuera)
    bsp(a, b, c, Point(0, 0));    // false (vértice)
    bsp(a, b, c, Point(5, 0));    // false (sobre una arista)
    bsp(a, b, c, Point(5, 5));    // false (justo en la hipotenusa)
    return 0;
}

