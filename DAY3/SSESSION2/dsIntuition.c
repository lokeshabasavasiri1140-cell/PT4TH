#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX][100];
int top = -1;

void push(char text[]) {
    if (top < MAX - 1) {
        top++;
        strcpy(stack[top], text);
    }
}

void pop() {
    if (top >= 0) {
        top--;
    }
}

void show() {
    if (top >= 0) {
        printf("%s\n", stack[top]);
    } else {
        printf("EMPTY\n");
    }
}

int main() {
    char command[20], text[100];

    while (1) {
        scanf("%s", command);

        if (strcmp(command, "TYPE") == 0) {
            scanf("%s", text);
            push(text);
        } 
        else if (strcmp(command, "UNDO") == 0) {
            pop();
        } 
        else if (strcmp(command, "SHOW") == 0) {
            show();
        } 
        else if (strcmp(command, "END") == 0) {
            break;
        }
    }

    return 0;
}