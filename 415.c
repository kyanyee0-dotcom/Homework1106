#include <stdio.h>
#include <math.h> // Required for pow() function

int main() {
    double principal = 5000.0;
    int years = 15;
    // Array of rates to test
    double rates[] = {0.100, 0.105, 0.110, 0.115, 0.120}; 
    int num_rates = sizeof(rates) / sizeof(rates[0]);
    int i;
    double amount;

    printf("Year | Rate | Amount on Deposit\n");
    printf("--------------------------------\n");

    // Loop through the different interest rates
    for (i = 0; i < num_rates; i++) {
        double rate = rates[i];
        
        // Calculate amount: P * (1 + r)^n
        amount = principal * pow(1.0 + rate, years);
        
        // Output results, showing rate as a percentage
        printf(" %d | %.3f%% | $%.2f\n", years, rate * 100.0, amount);
    }
    
    return 0;
}