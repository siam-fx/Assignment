/* Using switch, design a C program that classifies a given character into one of the following
categories:
 Alphabet (A-Z or a-z)
 Digit (0-9)
 Special Character (Any other character) */

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    switch(1)
    {
        case 1:
            if((ch >= 'A' && ch <= 'Z') ||
               (ch >= 'a' && ch <= 'z'))
                printf("Alphabet");

            else if(ch >= '0' && ch <= '9')
                printf("Digit");

            else
                printf("Special Character");

            break;
    }

    return 0;
}