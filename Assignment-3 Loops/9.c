//Write a C program to calculate the factorial of a given positive integer using a for loop.

#include <stdio.h>

int main()
{
    int i , n;
    long long fact = 1;

    printf("Enter a n number: ");
    scanf("%d" , &n);

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %lld" , fact);

    return 0;
}
