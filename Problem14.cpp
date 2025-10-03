#include <stdio.h>
#include <math.h>
double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow((1 + monthlyInterestRate), years * 12);
}

int main() {
    double investmentAmount, annualInterestRate;
    int years;
    printf("Enter investment amount: ");
    scanf("%lf", &investmentAmount);

    printf("Enter annual interest rate (e.g., 9 for 9%%): ");
    scanf("%lf", &annualInterestRate);
    double monthlyInterestRate = (annualInterestRate / 100.0) / 12;
    printf("\nYears\tFuture Value\n");
    printf("-------------------------\n");

    for (years = 1; years <= 30; years++) {
        double value = futureInvestmentValue(investmentAmount, monthlyInterestRate, years);
        printf("%d\t%.2f\n", years, value);
    }

    return 0;
}