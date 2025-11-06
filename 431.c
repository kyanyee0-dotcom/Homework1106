#include <stdio.h>

int main() {
    int row, space, asterisk;
    const int DIAMOND_HEIGHT = 9; // Total number of rows

    printf("Printing the Diamond Shape:\n");

    // ===================================
    // 1. TOP HALF (Rows 1 to 5) - Increasing Asterisks
    // ===================================
    for (row = 1; row <= 5; row++) {
        
        // Calculate and print leading spaces
        // Max spaces needed is 4 (on row 1). The number decreases by 1 each row.
        // Spaces = 5 - row
        for (space = 1; space <= 5 - row; space++) {
            printf(" ");
        }

        // Calculate and print asterisks
        // Asterisks = 2 * row - 1 (1, 3, 5, 7, 9)
        for (asterisk = 1; asterisk <= 2 * row - 1; asterisk++) {
            printf("*");
        }

        printf("\n"); // Move to the next row
    }

    // ===================================
    // 2. BOTTOM HALF (Rows 6 to 9) - Decreasing Asterisks
    // The loop variable 'row' will go from 1 to 4 to represent the symmetry.
    // We use a temporary variable 'i' to help calculate the row logic.
    // ===================================
    for (row = 1; row <= 4; row++) {
        int i = 5 + row; // Represents the actual row number (6, 7, 8, 9)
        
        // Calculate and print leading spaces
        // Spaces = i - 5 (or simply 'row' if we count from 1 to 4)
        for (space = 1; space <= row; space++) {
            printf(" ");
        }

        // Calculate and print asterisks
        // The number of asterisks must decrease: 7, 5, 3, 1
        // Asterisks = 2 * (5 - row) - 1
        for (asterisk = 1; asterisk <= 9 - 2 * row; asterisk++) {
            printf("*");
        }

        printf("\n"); // Move to the next row
    }

    return 0;
}