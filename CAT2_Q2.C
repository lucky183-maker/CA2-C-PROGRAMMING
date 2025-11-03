#include <stdio.h>

int main() {
    float hours, rate, grossPay, tax, netPay;

    // Step 1: Input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Step 2: Calculate gross pay
    if (hours <= 40) {
        grossPay = hours * rate;
    } else {
        float overtimeHours = hours - 40;
        grossPay = (40 * rate) + (overtimeHours * rate * 1.5);
    }

    // Step 3: Calculate taxes
    if (grossPay <= 600) {
        tax = 0.15 * grossPay;
    } else {
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));
    }

    // Step 4: Calculate net pay
    netPay = grossPay - tax;

    // Step 5: Output results
    printf("\n--- Pay Summary ---\n");
    printf("Gross Pay: $%.2f\n", grossPay);
    printf("Taxes: $%.2f\n", tax);
    printf("Net Pay: $%.2f\n", netPay);

    return 0;
}