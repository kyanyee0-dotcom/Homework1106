#include <stdio.h>

int main() {
    int length; // Number of rows
    int breadth; // Number of columns
    int row;
    int col;

    // 1. Get user input for dimensions
    printf("Enter rectangle length (rows): ");
    scanf("%d", &length);

    printf("Enter rectangle breadth (columns): ");
    scanf("%d", &breadth);

    printf("\nPrinting the hollow rectangle:\n");

    // 2. Nested loops to iterate through all positions
    // Outer loop controls the rows (length)
    for (row = 1; row <= length; row++) {
        // Inner loop controls the columns (breadth)
        for (col = 1; col <= breadth; col++) {
            
            // 3. Conditional check to print '+' or ' '
            // Print '+' if:
            // - It's the first row (row == 1)
            // - It's the last row (row == length)
            // - It's the first column (col == 1)
            // - It's the last column (col == breadth)
            if (row == 1 || row == length || col == 1 || col == breadth) {
                printf("+");
            } else {
                printf(" "); // Print space inside the rectangle
            }
        }
        // 4. Move to the next line after a row is complete
        printf("\n");
    }

    return 0;
}