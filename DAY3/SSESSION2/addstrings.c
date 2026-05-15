#include <stdio.h>
#include <string.h>

void addStrings(char num1[], char num2[], char result[]) {
    int i = strlen(num1) - 1;
    int j = strlen(num2) - 1;
    int k = 0, carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;

        if (i >= 0) {
            sum += num1[i] - '0';
            i--;
        }

        if (j >= 0) {
            sum += num2[j] - '0';
            j--;
        }

        result[k++] = (sum % 10) + '0';
        carry = sum / 10;
    }

    result[k] = '\0';

    // reverse the result
    for (int l = 0; l < k / 2; l++) {
        char temp = result[l];
        result[l] = result[k - l - 1];
        result[k - l - 1] = temp;
    }
}

int main() {
    char num1[1000], num2[1000], result[2000];

    printf("Enter num1: ");
    scanf("%s", num1);

    printf("Enter num2: ");
    scanf("%s", num2);

    addStrings(num1, num2, result);

    printf("Sum = %s\n", result);

    return 0;
}