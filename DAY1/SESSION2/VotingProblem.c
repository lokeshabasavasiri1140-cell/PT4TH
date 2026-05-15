#include<stdio.h>

int main(){
    int N;
    int map[6] = {0};  // index 1–5 used
    int valid = 0, invalid = 0;

    printf("Enter the number of votes: ");
    scanf("%d", &N);

    printf("Enter the votes (1 to 5):\n");

    for (int i = 0; i < N; i++) {
        int vote;
        scanf("%d", &vote);

        if (vote >= 1 && vote <= 5) {
            map[vote]++;
            valid++;
        } else {
            invalid++;
        }
    }

    printf("\n--- Result ---\n");
    for(int i = 1; i <= 5; i++) {
        printf("Votes for candidate %d: %d\n", i, map[i]);
    }

    printf("Valid votes: %d\n", valid);
    printf("Invalid votes: %d\n", invalid);

    return 0;   
}