/* Design C program to calculate the summation of the following series using loops:
a. 1 + 2 + 3 + ... ... ... + 99 + 100
b. 1 + 3 + 5 + ... ... ... + 97 + 99
c. 2 + 4 + 6 + ... ... ... + 98 + 100 */

#include<stdio.h>
int main()
{
    int i , sum1 = 0 , sum2 = 0 , sum3 = 0;

    //a. 1 + 2 + 3 + ... ... ... + 99 + 100
    for(i = 1; i <= 100; i++)
    {
        sum1 = sum1 + i;
    }
    printf("The summation of 1 + 2 + 3 + ... + 99 + 100 is: %d\n" , sum1);

    //b. 1 + 3 + 5 + ... ... ... + 97 + 99
    i = 1;
    while(i <= 99){
        sum2 = sum2 + i;
         i+=2;
    }
    printf("The summation of 1 + 3 + 5 + ... ... ... + 97 + 99 is: %d\n" , sum2);

    //c. 2 + 4 + 6 + ... ... ... + 98 + 100
    i = 2;
    do{
        sum3 = sum3 + i;
        i+=2;
    } while(i <= 100);
    printf("The summation of 2 + 4 + 6 + ... ... ... + 98 + 100 is: %d\n" , sum3);

    return 0;
}
