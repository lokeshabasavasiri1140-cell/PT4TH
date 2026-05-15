#include<stdio.h>

int main(){
    double income, tax=0;
    printf("Enter your income: ");
    scanf("%lf", &income);
    if(income <= 250000){
        tax = 0;
    } else if(income <= 500000){
        tax = (income - 250000) * 0.1;
    } else {
        tax = 25000 + (income - 500000) * 0.2;
    }
    printf("The income tax is: %.2f\n", tax);
    return 0;
}