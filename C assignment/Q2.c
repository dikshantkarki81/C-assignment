#include<stdio.h>
int main() {
    int m;
    printf("Enter marks: ");
    scanf("%d",&m);

    if(m>=80)
        printf("Distinction");
    else if(m>=60)
        printf("First Division");
    else if(m>=40)
        printf("Pass");
    else
        printf("Fail");

    return 0;
}