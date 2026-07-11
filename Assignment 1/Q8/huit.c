#include <stdio.h>
#include <stdint.h>
#define SIZE 5
#include "huit.h"    // why do we even have to include this here !?

void reverseArray(int arr[]) {
    uint8_t i;

    int temp;

    for(i = 0; i < SIZE / 2; i++) {
        temp = arr[i];                 //used gpt to get this part here
        arr[i] = arr[SIZE - 1 - i];    //and here
        arr[SIZE - 1 - i] = temp;      //also here
    }
}