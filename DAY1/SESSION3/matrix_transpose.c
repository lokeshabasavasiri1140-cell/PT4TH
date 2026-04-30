#include <stdio.h>

int main() {
    int a[10][10], b[10][10];
    int r, c;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Rotate 90 degrees clockwise
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            b[j][r - 1 - i] = a[i][j];
        }
    }

    printf("Rotated matrix (90 degrees clockwise):\n");
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}