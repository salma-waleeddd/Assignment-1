// get the maximum number in an array without sorting

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "trois.h"

int main() {
    int arr[SIZE];
    int max;
    uint8_t i;
   

printf("Enter %d numbers:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]);
    }

    max = getMax(arr);
    printf("\nMaximum Number = %d\n", max);

    return 0;
}