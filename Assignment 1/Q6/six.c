#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "six.h"

char getMaxChar(char arr[]) {
    uint8_t i;

    char max;
    max = arr[0];

    for(i = 1; i < SIZE; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}
