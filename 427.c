#include <stdio.h>

int main() {
    int side1;
    int side2;
    int hypotenuse;
    const int MAX_VALUE = 500;
    int count = 0;

    printf("Pythagorean Triples (hypotenuse <= %d):\n", MAX_VALUE);

    // Loop 1: side1 (up to MAX_VALUE)
    for (side1 = 1; side1 <= MAX_VALUE; side1++) {
        // Loop 2: side2 must be >= side1 to avoid duplicates (e.g., 3,4,5 and 4,3,5)
        for (side2 = side1; side2 <= MAX_VALUE; side2++) {
            // Loop 3: hypotenuse must be greater than both sides
            // We can start checking from side2 + 1, but we only need to go up to MAX_VALUE.
            for (hypotenuse = side2 + 1; hypotenuse <= MAX_VALUE; hypotenuse++) {
                
                // Check the Pythagorean theorem: a^2 + b^2 = c^2
                if (side1 * side1 + side2 * side2 == hypotenuse * hypotenuse) {
                    printf("(%d, %d, %d)\n", side1, side2, hypotenuse);
                    count++;
                }
            }
        }
    }

    printf("\nTotal triples found: %d\n", count);
    
    return 0;
}