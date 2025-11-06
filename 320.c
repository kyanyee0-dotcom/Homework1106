#include <stdio.h>

int main() {
    int hours_worked;
    float hourly_rate;
    float gross_pay;
    const int STANDARD_HOURS = 40;
    const float OVERTIME_RATE = 1.5;

    // Start of the loop: Get the first hours worked value
    printf("Enter # of hours worked (-1 to end): ");
    scanf("%d", &hours_worked);

    // Loop continues as long as hours_worked is not -1
    while (hours_worked != -1) {
        // Get the hourly rate
        printf("Enter hourly rate of the worker ($00.00): ");
        scanf("%f", &hourly_rate);

        // Check for overtime
        if (hours_worked <= STANDARD_HOURS) {
            // Case 1: No Overtime (straight time)
            gross_pay = (float)hours_worked * hourly_rate;
        } else {
            // Case 2: Overtime Pay
            float regular_pay = STANDARD_HOURS * hourly_rate;
            int overtime_hours = hours_worked - STANDARD_HOURS;
            float overtime_pay = overtime_hours * hourly_rate * OVERTIME_RATE;
            
            gross_pay = regular_pay + overtime_pay;
        }

        // Display the result, formatted to two decimal places
        printf("Salary is $%.2f\n\n", gross_pay);

        // Get the next hours worked value to control the loop
        printf("Enter # of hours worked (-1 to end): ");
        scanf("%d", &hours_worked);
    }

    return 0;
}