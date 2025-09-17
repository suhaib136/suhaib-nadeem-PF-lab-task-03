#include <stdio.h>
#include <math.h> 

int main() {
    float loanAmount, annualInterestRate, monthlyInterestRate, emi;
    int loanDurationYears, totalMonths;

    
    printf("Enter Loan Amount: ");
    scanf("%f", &loanAmount);

    printf("Enter Annual Interest Rate (%%): ");
    scanf("%f", &annualInterestRate);

    printf("Enter Duration (years): ");
    scanf("%d", &loanDurationYears);

    monthlyInterestRate = (annualInterestRate / (12 * 100));
    totalMonths = loanDurationYears * 12;

    
    
    emi = loanAmount * monthlyInterestRate * pow(1 + monthlyInterestRate, totalMonths) / (pow(1 + monthlyInterestRate, totalMonths) - 1);

    
    printf("\nLOAN CALCULATION\n");
    printf("----------------------------------\n");
    printf("Loan Amount: %.2f\n", loanAmount);
    printf("Duration: %d years (%d months)\n", loanDurationYears, totalMonths);
    printf("Interest Rate: %.2f%% per year\n", annualInterestRate);
    printf("Monthly EMI: %.2f\n", emi);

    return 0;
}