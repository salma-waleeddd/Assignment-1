#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "duex.h"

void sortArray(int arr[]) {
    uint8_t i;
    uint8_t j;

    int temp;
    for(i = 0; i < SIZE - 1; i++) {
        for(j = i + 1; j < SIZE; j++) {

            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}