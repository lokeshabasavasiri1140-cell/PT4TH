#include<stdio.h>
int main(){
    int S,B;
    printf("Enter the number of seats and number of buses: ");
    scanf("%d %d",&S,&B);
}
int booked[B];
if(B==0){
    printf("First seat we got hurry!");
    return 0;

}
if(booked[0]!=1){
    printf("First seat is available!");
    return 0;
}
int low=0,high=B-1,mid;
while(low<=high)

{
    mid=(low+high)/2;
    if(booked[mid]==mid+1){
        low=mid+1;
    }
    else{
        high=mid-1;
    }
    if(low==B){
        if(B==S){
            Printf("All seats are booked!");

            else{
                printf("first seat is available!");
            }
        }
    }
    /* code */