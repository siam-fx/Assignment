/* Develop C programs to display the following series using for, while, and do while loops:
   1, 2, 3, 4, ... ... ... n */

#include<stdio.h>
int main()  
{
 int i, n;
 printf("Enter the value of n: ");
 scanf("%d", &n);
 for(i = 1; i <= n; i++)
 {
     printf("%d\t" , i);
 }

 return 0;
}