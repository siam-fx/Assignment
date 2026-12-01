//Write a C program to reverse a given positive integer using a while loop.

#include <stdio.h>

int main()
{
    int n , digit , reverse = 0;

    printf("Enter a positive integer: ");
    scanf("%d" , &n);

    while (n > 0){
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Reverse number = %d" , reverse);

    return 0;
}
