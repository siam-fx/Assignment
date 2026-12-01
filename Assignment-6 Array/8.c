// Write a C program to find the sum of even and odd elements in a 1D array.

#include <stdio.h>

int main()
{
    int a[5] , i , evenSum = 0 , oddSum = 0;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d" , &a[i]);
    }

    for(i = 0; i < 5; i++)
    {
        if(a[i] % 2 == 0)
            evenSum = evenSum + a[i];
        else
            oddSum = oddSum + a[i];
    }

    printf("Sum of even: %d\n" , evenSum);
    printf("Sum of odd: %d\n" , oddSum);

    return 0;
}
