#include<stdio.h>
#include<string.h>

int main(){
    char password[100];
    printf("Enter password: ");
    scanf("%s", password);

    int len = strlen(password);

    int uppercase=0, lowercase=0, digit=0, special=0;

    for(int i=0; i<len; i++){
        if(password[i] >= 'A' && password[i] <= 'Z'){
            uppercase++;
        }
        else if(password[i] >= 'a' && password[i] <= 'z'){
            lowercase++;
        }
        else if(password[i] >= '0' && password[i] <= '9'){
            digit++;
        }
        else if(password[i]=='!' || password[i]=='@' || password[i]=='#' || password[i]=='$' || password[i]=='%'){
            special++;
        }
    }

    // 🔥 Strength Check
    if(len < 6){
        printf("WEAK\n");
    }
    else if(len >= 12 && uppercase>0 && lowercase>0 && digit>0 && special>0){
        printf("VERY STRONG\n");
    }
    else if(len >= 8 && uppercase>0 && digit>0){
        printf("STRONG\n");
    }
    else{
        printf("MEDIUM\n");
    }

    return 0;
}