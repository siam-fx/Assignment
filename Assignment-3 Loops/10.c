// Write a C program to check whether a given positive integer is prime or not using a for loop.

#include <stdio.h>

int main()
{
    int n , i , count = 0;

    printf("Enter a number: ");
    scanf("%d" , &n);

    if(n <=1 )
    {
        printf("Not Prime");
    }
    else
    {
        for(i = 2; i * i <= n; i++)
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

    return 0;
}
