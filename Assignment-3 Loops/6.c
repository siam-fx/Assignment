//Write a C program to calculate the sum of the digits of a given positive integer using a while loop.

#include<stdio.h>
int main()
{
    int i , digit , sum = 0;

    printf("Enter positive integer: \n");
    scanf("%d" , &i);

    while ( i > 0)
    {
        digit = i % 10;
        sum = sum + digit;
        i = i / 10;
    }

    printf("Sum of digits: %d" , sum);

    return 0;
}