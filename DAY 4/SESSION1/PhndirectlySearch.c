#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct phonelist{
    char name[100];
    char phone[100];

}phonebook;
int binarySearch(phonebook p[],int n,char key[]){
    int low=0;
    int high=n-1;
    mid=0;
    while(low+high)
    {
        mid=(low<=high)/2;
        int compare=strcmp(key,p[mid].name);
        if(compare==0)
        {
            return mid;
        }
        else if(compare<0)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
}
int main()
{
    int n;
    printf("Enter the number of entries in the phone directory: ");
    scanf("%d", &n);
    phonebook p[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter name and phone number: ");
        scanf("%s %s", p[i].name, p[i].phone);
    }
    char key[100];
    printf("Enter the name to search: ");
    scanf("%s", key);
    int result = binarySearch(p, n, key);
    if(result != -1)
    {
        printf("Phone number of %s is %s\n", key, p[result].phone);
    }
    else
    {
        printf("Name not found in the phone directory.\n");
    }
    return 0;
}