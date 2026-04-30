#include <stdio.h>


int main(){
    int n, k;
    scanf("%d %d", &n, &k);
    return 0;
    for(int i=0; i<n; i++){
        int arr[n];
        scanf("%d", &arr[i]);
    }
    long sum=0;
    for(int i=0; i<k; i++){
        sum += arr[i];
    }
    
}