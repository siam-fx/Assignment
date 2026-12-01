//  Write a C program to check whether a given number is an Armstrong number using a while loop.

#include <stdio.h>

int main()
{
    int n, original, temp;
    int digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count the digits
    do
    {
        count++;
        temp = temp / 10;
    }
    while(temp > 0);

    // Calculate Armstrong sum
    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;

        power = 1;

        for(i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == original)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}