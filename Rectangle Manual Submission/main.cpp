#include <iostream>
#include "rectangleType.h"

using namespace std;

int main() {
    rectangleType r1(5, 3);
    rectangleType r2(4, 2);

    cout << "Initial rectangles:\n";
    cout << "r1: " << r1 << endl;
    cout << "r2: " << r2 << endl << endl;

    // Test pre-increment
    cout << "++r1:\n";
    cout << ++r1 << endl << endl;

    // Test post-increment
    cout << "r2++:\n";
    cout << r2++ << "  (before)\n";
    cout << r2   << "  (after)\n\n";

    // Test pre-decrement
    cout << "--r1:\n";
    cout << --r1 << endl << endl;

    // Test subtraction
    cout << "r1 - r2:\n";
    rectangleType r3 = r1 - r2;
    cout << r3 << endl << endl;

    // Test relational operators
    cout << "Comparing areas of r1 and r2:\n";
    cout << "r1 == r2? " << (r1 == r2 ? "Yes" : "No") << endl;
    cout << "r1 != r2? " << (r1 != r2 ? "Yes" : "No") << endl;
    cout << "r1 >  r2? " << (r1 >  r2 ? "Yes" : "No") << endl;
    cout << "r1 <  r2? " << (r1 <  r2 ? "Yes" : "No") << endl;

    return 0;
}
