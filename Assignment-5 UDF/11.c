// Create a C program that includes a user-defined function to check whether a number is prime.

#include <stdio.h>

void prime()
{
    int n, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1)
    {
        printf("Not Prime");
        return;
    }

    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
        {
            count++;
            break;
        }
    }

    if(count == 0)
        printf("Prime Number");
    else
        printf("Not Prime");
}

int main()
{
    prime();

    return 0;
}