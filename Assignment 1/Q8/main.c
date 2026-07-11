// function that takes an integer array and reverses it

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "huit.h"         // i always forget to include the file.h

int main() {
    int arr[SIZE];

    uint8_t i;

printf("Enter %d numbers:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]);
    }

    reverseArray(arr);
    
printf("\nReversed Array:\n");
    for(i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}