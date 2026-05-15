#include <stdio.h>
#include <string.h>

int findunique(char s[]) {
    int n = strlen(s);
    int count = 0;

    for (int i = 0; i < n; i++) {
        int flag = 0;

        for (int j = 0; j < n; j++) {
            if (s[i] == s[j] && i != j) {
                flag = 1;
                break;
            }
        }

        if (flag == 0) {
            count++;
        }
    }

    return count;
}

int main() {
    char s[100];

    printf("Enter a string: ");
    scanf("%s", s);

    int uniqueCount = findunique(s);

    printf("Number of unique characters: %d\n", uniqueCount);

    return 0;
}