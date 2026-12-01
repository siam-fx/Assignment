// Write a C program to check whether a number is EVEN or ODD using a switch statement.

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n % 2)
    {
        case 0:
            printf("EVEN");
            break;

        case 1:
        case -1:
            printf("ODD");
            break;
    }

    return 0;
}