// get the maximum character in an array

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "six.h"

int main() {
uint8_t i;
    char arr[SIZE];
    char max;

printf("Enter %d characters:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf(" %c", &arr[i]);
    }

    max = getMaxChar(arr);
printf("Maximum Character = %c\n", max);

    return 0;
}