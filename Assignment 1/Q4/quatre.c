#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "quatre.h"

int countNumber(int arr[], int num) {
    uint8_t i;

    int count = 0;

    for(i = 0; i < SIZE; i++) {
        if(arr[i] == num) {
            count++;
        }
    }

    return count;
}