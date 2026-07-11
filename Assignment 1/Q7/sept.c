#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "sept.h"

void convertArray(char character[], int num[]) {
    uint8_t i;

    for(i = 0; i < SIZE; i++) {
        num[i] = character[i];
    }
}
