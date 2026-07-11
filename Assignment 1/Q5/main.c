// getting the number of repeated specific characters in an array

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "cinq.h"

int main() {
      uint8_t i;

    char arr[SIZE];
    char letter;
    int result;
  
printf("Enter %d characters:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf(" %c", &arr[i]);
    }

printf("Enter character to search: ");
    scanf(" %c", &letter);

    result = countChar(arr, letter);
printf("Character repeated %d times.\n", result);

    return 0;
}