#include<stdio.h>


int main()
{
    printf("enter the data here");
    int N = 242;
    int arr[] = {100, 50, 20, 10, 5, 2, 1};
    int num_notes = 0;
    for (int i = 0; i < 7; i++) {
        num_notes += N / arr[i];
        N %= arr[i];
    }
    printf("Minimum number of notes required: %d", num_notes);
    return 0;
}