#include<stdio.h>

int main(){
    int age;
    printf("Enter the age: ");
    scanf("%d", &age);

    if(age < 0 ){
        printf("Invalid age entered.\n");
    } else if(age < 13){
        printf("The person is a child.\n");
    } else if(age < 20){
        printf("The person is a teenager.\n");
    } else if(age < 65){
        printf("The person is an adult.\n");
    } else {
        printf("The person is a senior citizen.\n");
    }

    return 0;
}