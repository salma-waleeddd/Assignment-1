#include <stdio.h>
#include "two.h"

extern int vowels;

int main()
{
    char str[100];

    printf("Enter a word: ");
    scanf("%s", str);

    modifyString(str);

    printf("Modified String = %s\n", str);
    printf("Number of Vowels = %d\n", vowels);

    return 0;
}