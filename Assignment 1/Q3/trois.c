#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "trois.h"


int getMax(int arr[]) {
    uint8_t i;

    int max;
    max = arr[0];

    for(i = 1; i < SIZE; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}