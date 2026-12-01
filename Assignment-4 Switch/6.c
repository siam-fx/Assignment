/* Develop a C program to simulate a traffic light system using a switch statement. The program
should ask the user to input a traffic light color (Red, Green, or Yellow), and then display the
corresponding action (Stop, Go, or Caution). */

#include <stdio.h>

int main()
{
    char color;

    printf("Enter traffic light color (R/G/Y): ");
    scanf(" %c", &color);

    switch(color)
    {
        case 'R':
        case 'r':
            printf("STOP");
            break;

        case 'G':
        case 'g':
            printf("GO");
            break;

        case 'Y':
        case 'y':
            printf("CAUTION");
            break;

        default:
            printf("Invalid traffic light color");
    }

    return 0;
}