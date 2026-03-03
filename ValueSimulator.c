#include <stdio.h>

float pot (float x, int n, float t) {
    float res = 0.0;
    int i;
    float den;
    for (i = 1, den = 1.0; i <= n; i++){
        den *= (1.0 + t);
        res += x / den;
    }
        return res;
}

main() {
    float installment_value, interest_rate;
    int installment_number;

    printf("Welcome our value simulator\n");

    printf("Enter the value of each installment: ");
    scanf(" %f", &installment_value);

    printf("Enter the Number of installment: ");
    scanf(" %d", &installment_number);

    printf("Enter the decimal interest rate (example: 0.01 for 1%%): ");
    scanf(" %f", &interest_rate);

    float res = pot(installment_value, installment_number, interest_rate);

    printf("The Total Present Value (VAL) is: R$%.2f\n", res);

}