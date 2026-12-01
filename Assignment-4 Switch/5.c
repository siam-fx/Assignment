// Write a C program to check whether a character is a VOWEL or CONSONANT using a switch statement.

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':

        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("VOWEL");
            break;

        default:
            if((ch >= 'A' && ch <= 'Z') ||
               (ch >= 'a' && ch <= 'z'))
                printf("CONSONANT");
            else
                printf("Not an alphabet");
    }

    return 0;
}