#include <stdio.h>

int main() {
    int n, k;

    printf("Enter n and k: ");
    scanf("%d %d", &n, &k);

    int code[n], result[n];

    printf("Enter the code: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &code[i]);
    }

    // Case 1: k == 0
    if(k == 0) {
        for(int i = 0; i < n; i++) {
            result[i] = 0;
        }
    }

    // Case 2: k > 0
    else if(k > 0) {
        for(int i = 0; i < n; i++) {
            int sum = 0;
            for(int j = 1; j <= k; j++) {
                sum += code[(i + j) % n];
            }
            result[i] = sum;
        }
    }

    // Case 3: k < 0
    else {
        k = -k;
        for(int i = 0; i < n; i++) {
            int sum = 0;
            for(int j = 1; j <= k; j++) {
                sum += code[(i - j + n) % n];
            }
            result[i] = sum;
        }
    }

    printf("Decrypted code: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}