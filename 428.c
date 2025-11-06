#include <stdio.h>

int main() {
    int pay_code;
    double weekly_pay = 0.0;
    
    printf("--- Weekly Payroll System ---\n");
    
    // Loop until the sentinel value (-1) is entered
    printf("Enter employee pay code (-1 to end): ");
    scanf("%d", &pay_code);

    while (pay_code != -1) {
        
        // Use a switch statement based on the pay code
        switch (pay_code) {
            case 1: // Managers
                {
                    double fixed_salary;
                    printf("  Enter manager's fixed weekly salary: $");
                    scanf("%lf", &fixed_salary); // Use %lf for double
                    weekly_pay = fixed_salary;
                    break;
                }

            case 2: // Hourly Workers
                {
                    double hourly_wage, hours;
                    printf("  Enter hourly wage: $");
                    scanf("%lf", &hourly_wage);
                    printf("  Enter hours worked: ");
                    scanf("%lf", &hours);
                    
                    if (hours <= 40.0) {
                        weekly_pay = hours * hourly_wage;
                    } else {
                        double overtime_hours = hours - 40.0;
                        double regular_pay = 40.0 * hourly_wage;
                        double overtime_pay = overtime_hours * hourly_wage * 1.5;
                        weekly_pay = regular_pay + overtime_pay;
                    }
                    break;
                }

            case 3: // Commission Workers
                {
                    double gross_sales;
                    const double BASE_PAY = 250.0;
                    const double COMMISSION_RATE = 0.057; // 5.7%
                    
                    printf("  Enter gross weekly sales: $");
                    scanf("%lf", &gross_sales);
                    weekly_pay = BASE_PAY + (gross_sales * COMMISSION_RATE);
                    break;
                }

            case 4: // Pieceworkers
                {
                    double fixed_rate, items_produced;
                    printf("  Enter fixed amount per piece: $");
                    scanf("%lf", &fixed_rate);
                    printf("  Enter number of items produced: ");
                    scanf("%lf", &items_produced);
                    
                    weekly_pay = fixed_rate * items_produced;
                    break;
                }

            default: // Invalid Code
                printf("  ERROR: Invalid pay code entered. Skipping calculation.\n");
                weekly_pay = 0.0; // Reset pay for safety
                break;
        }

        // Display the calculated pay if the code was valid
        if (pay_code >= 1 && pay_code <= 4) {
            printf("  Employee weekly pay is: $%.2f\n", weekly_pay);
        }
        
        // Prompt for the next employee
        printf("\nEnter employee pay code (-1 to end): ");
        scanf("%d", &pay_code);
    }

    printf("\nPayroll system ended.\n");
    return 0;
}