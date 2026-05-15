#include <stdio.h>

int main() {
    int n;
    // Input the number of employees
    if (scanf("%d", &n) != 1) return 0;

    double total_payroll_net = 0.0;

    for (int i = 0; i < n; i++) {
        char name[32];
        double basic;

        // Input name and basic salary
        scanf("%s %lf", name, &basic);

        // 1-3. Monthly Earnings
        double hra = basic * 0.20;
        double da = basic * 0.10;
        double gross = basic + hra + da;

        // 4. Deductions
        double pf = basic * 0.12;

        // 5-6. Annual Tax Calculation
        double annual_gross = gross * 12.0;
        double annual_tax = 0.0;

        if (annual_gross <= 500000.0) {
            annual_tax = 0.0;
        } else if (annual_gross <= 1000000.0) {
            annual_tax = (annual_gross - 500000.0) * 0.10;
        } else {
            annual_tax = 50000.0 + (annual_gross - 1000000.0) * 0.20;
        }

        // 7-8. Monthly Calculations
        double monthly_tax = annual_tax / 12.0;
        double net = gross - pf - monthly_tax;

        total_payroll_net += net;

        // Output formatting: 2 decimal places, space-separated
        printf("%s %.2f %.2f %.2f %.2f %.2f %.2f %.2f\n", 
                name, basic, hra, da, gross, pf, monthly_tax, net);
    }

    // Final total payroll output
    printf("TOTAL PAYROLL NET: %.2f\n", total_payroll_net);

    return 0;
}