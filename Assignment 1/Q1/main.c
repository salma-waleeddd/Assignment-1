//scan and display a character array


#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define SIZE 5
#include "un.h"


int main() {
    char arr[SIZE];

    scanArray(arr);
    displayArray(arr);

    return 0;
}