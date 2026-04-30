#include<stdio.h>

int minEatingValue(int bunches[], int h ){
    for(int i=1; i<n; i++){
        if(bunches[i] > bunches[i-1]){
            bunches[i] = bunches[i-1];
        }
    }
    int answer=right;
    while(left <= right){
        int mid = left + (right - left) / 2;
        int hours = 0;
        for(int i=0; i<n; i++){
            hours += (bunches[i] + mid - 1) / mid; // Calculate hours needed at speed mid
        }
        if(hours <= h){
            answer = mid; // Update answer and try to find a smaller speed
            right = mid - 1;
        } else {
            left = mid + 1; // Need a faster speed
        }
    }
    return answer;
}