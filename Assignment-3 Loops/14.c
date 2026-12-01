// Write a C program to find the sum of odd digits and even digits of a number using a while loop.

#include <stdio.h>

int main()
{
    int n, digit;
    int oddSum = 0, evenSum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n > 0)
    {
        digit = n % 10;

        if(digit % 2 == 0)
        {
            evenSum = evenSum + digit;
        }
        else
        {
            oddSum = oddSum + digit;
        }

        n = n / 10;
    }

    printf("Sum of odd digits = %d\n", oddSum);
    printf("Sum of even digits = %d", evenSum);

    return 0;
}