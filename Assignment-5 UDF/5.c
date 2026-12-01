// Develop a C program that includes a user-defined function to print the factorial of 5.

#include <stdio.h>

void factorial()
{
    int i, fact = 1;

    for(i = 1; i <= 5; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);
}

int main()
{
    factorial();

    return 0;
}