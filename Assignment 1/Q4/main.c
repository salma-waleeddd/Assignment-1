// getting the number of repeated specific numbers in an array

#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "quatre.h"

int main() {
      uint8_t i;

    int arr[SIZE];
    int num;
    int result;
    

printf("Enter %d numbers:\n", SIZE);
    for(i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &num);

    result = countNumber(arr, num);
printf("Number repeated %d times.\n", result);

    return 0;
}