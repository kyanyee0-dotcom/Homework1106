#include <stdio.h>

void print_pattern(char label, int type) {
    int row, col;
    int MAX_ROWS = 10;
    
    printf("\n--- Pattern (%c) ---\n", label);

    for (row = 1; row <= MAX_ROWS; row++) {
        // --- Logic for Spaces (Patterns C and D) ---
        if (type == 3 || type == 4) {
            int num_spaces;
            if (type == 3) { // Base Up (row 1 has 9 spaces, row 10 has 0)
                num_spaces = MAX_ROWS - row;
            } else { // Base Down (row 10 (base of triangle) has 0 spaces)
                num_spaces = row - 1; // Example: row 1 has 0 spaces, row 10 has 9
            }
            
            for (col = 1; col <= num_spaces; col++) {
                printf(" ");
            }
        }
        
        // --- Logic for Asterisks ---
        int num_asterisks;
        if (type == 1 || type == 3) { // Base Up (num asterisks = row)
            num_asterisks = row; 
        } else { // Base Down (num asterisks = 11 - row)
            num_asterisks = MAX_ROWS - row + 1;
        }

        for (col = 1; col <= num_asterisks; col++) {
            printf("*");
        }

        printf("\n"); // Newline after each row
    }
}

int main() {
    // (A) Left-aligned, Base Up (Type 1)
    print_pattern('A', 1);

    // (B) Left-aligned, Base Down (Type 2)
    print_pattern('B', 2);

    // (C) Right-aligned, Base Up (Type 3)
    print_pattern('C', 3);

    // (D) Right-aligned, Base Down (Type 4)
    print_pattern('D', 4);

    return 0;
}