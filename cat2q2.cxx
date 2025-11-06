/*Question 2 cat 
name maxwell gachola
reg no CT101/G/25371/24
*/
#include <stdio.h>

double compute_tax(double gross) {
    double tax = 0.0;
    if (gross <= 600.0) {
        tax = 0.15 * gross;
    } else {
        tax = 0.15 * 600.0 + 0.20 * (gross - 600.0);
    }
    return tax;
}

int main(void) {
    double hours, wage;
    printf("Enter hours worked in the week: ");
    if (scanf("%lf", &hours) != 1) return 1;
    printf("Enter hourly wage: ");
    if (scanf("%lf", &wage) != 1) return 1;

    double regular_hours = hours > 40.0 ? 40.0 : hours;
    double overtime_hours = hours > 40.0 ? hours - 40.0 : 0.0;

    double gross = regular_hours * wage + overtime_hours * wage * 1.5;
    double tax = compute_tax(gross);
    double net = gross - tax;

    printf("\nGross pay: $%.2f\n", gross);
    printf("Taxes:     $%.2f\n", tax);
    printf("Net pay:   $%.2f\n", net);

    return 0;
}