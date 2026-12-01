#include <stdio.h>

int main(void)
{
    float loan, rate, payment, monthly_rate;

    printf("Enter amount of loan: ");
    scanf("%f", &loan);
    printf("Enter interest rate: ");
    scanf("%f", &rate);
    printf("Enter monthly payment: ");
    scanf("%f", &payment);

    monthly_rate = (rate / 100.0f) / 12.0f;

    loan = (loan - payment) + (loan * monthly_rate);
    printf("\nBalance remaining after first payment: $%.2f\n", loan);

    loan = (loan - payment) + (loan * monthly_rate);
    printf("Balance remaining after second payment: $%.2f\n", loan);

    loan = (loan - payment) + (loan * monthly_rate);
    printf("Balance remaining after third payment: $%.2f\n", loan);

    return 0;
}

