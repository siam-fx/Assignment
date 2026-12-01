// Create a C program that includes a user-defined function to print the sum of the digits of the number 12345

#include <stdio.h>

void digitSum()
{
    int n = 12345;
    int digit, sum = 0;

    while(n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of digits = %d", sum);
}

int main()
{
    digitSum();

    return 0;
}