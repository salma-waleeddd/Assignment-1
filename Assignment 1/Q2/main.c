// sorting an integer array

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "duex.h"


int main() {
    int arr[SIZE];
    uint8_t i;

printf("Enter %d numbers:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]);
    }

    sortArray(arr);
    printf("\nSorted Array:\n");

    for(i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}