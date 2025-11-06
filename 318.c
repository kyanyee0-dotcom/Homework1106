#include <stdio.h>

int main(void) {
    double sales, salary;

    printf("Enter sales in dollars (-1 to end): ");
    scanf("%lf", &sales);

    while (sales != -1) {
        // Salary = $200 base + 9% commission on sales
        salary = 200 + 0.09 * sales;

        printf("Salary is: $%.2f\n\n", salary);

        printf("Enter sales in dollars (-1 to end): ");
        scanf("%lf", &sales);
    }

    printf("Program ended.\n");
    return 0;
}
