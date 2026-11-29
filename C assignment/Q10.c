#include<stdio.h>
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d",&n);

    if(n%2==0 && n%3==0)
        printf("Both");
    else if(n%2==0)
        printf("Only 2");
    else if(n%3==0)
        printf("Only 3");
    else
        printf("Neither");

    return 0;
}