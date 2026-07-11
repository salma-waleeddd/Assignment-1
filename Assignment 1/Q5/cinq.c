#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "cinq.h"

int countChar(char arr[], char letter) {
    uint8_t i;

    int count = 0;

    for(i = 0; i < SIZE; i++) {
        if(arr[i] == letter) {
            count++;
        }
    }

    return count;
}