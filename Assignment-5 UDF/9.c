// Develop a C program that includes a user-defined function to print the sum of the series: 1 + 2 + 3 + ... + 10.

#include <stdio.h>

void series()
{
    int i, sum = 0;

    for(i = 1; i <= 10; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d", sum);
}

int main()
{
    series();

    return 0;
}