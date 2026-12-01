/* Write a C program to read a gender character ('M'/'m'/ 'F'/'f') and print the corresponding
gender (Male or Female) using a switch statement. */

#include <stdio.h>

int main()
{
    char gender;

    printf("Enter gender (M/F): ");
    scanf(" %c", &gender);

    switch(gender)
    {
        case 'M':
        case 'm':
            printf("Male");
            break;

        case 'F':
        case 'f':
            printf("Female");
            break;

        default:
            printf("Invalid gender");
    }

    return 0;
}