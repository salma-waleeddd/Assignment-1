#include <stdio.h>
#include "five.h"

int main()
{
    int base;
    int exponent;
    int number;

    printf("Enter the base: ");
    scanf("%d", &base);

    printf("Enter the exponent: ");
    scanf("%d", &exponent);

    printf("Result = %d\n", power(base, exponent));

    printf("\nEnter a number: ");
    scanf("%d", &number);

    printf("Sum of digits = %d\n", sumDigits(number));

    return 0;
}