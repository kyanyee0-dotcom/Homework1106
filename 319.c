#include <stdio.h>

int main() {
    float principal;
    float rate;
    int days;
    float interest;

    // Start of the loop: Get the first principal value
    printf("Enter loan principal (-1 to end): ");
    scanf("%f", &principal);

    // Loop continues as long as principal is not -1
    while (principal != -1) {
        // Get the interest rate
        printf("Enter interest rate: ");
        scanf("%f", &rate);

        // Get the term in days
        printf("Enter term of the loan in days: ");
        scanf("%d", &days);

        // Calculate simple interest: principal * rate * (days / 365.0)
        // Use 365.0 to ensure floating-point division
        interest = principal * rate * ((float)days / 365.0);

        // Display the result, formatted to two decimal places
        printf("The interest charge is $%.2f\n\n", interest);

        // Get the next principal value to control the loop
        printf("Enter loan principal (-1 to end): ");
        scanf("%f", &principal);
    }

    return 0;
}