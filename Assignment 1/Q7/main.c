// function that takes an array of characters and converts it to an array of integers (ASCII values)

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "sept.h"


int main() {
    char character[SIZE];
    int num[SIZE];

    uint8_t i;

printf("Enter %d characters:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf(" %c", &character[i]);
    }

    convertArray(character, num);
    
printf("\nASCII Values:\n");
    for(i = 0; i < SIZE; i++) {
        printf("%d ", num[i]);
    }

    return 0;
}