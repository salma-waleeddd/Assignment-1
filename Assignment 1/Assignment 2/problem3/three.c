#include <stdio.h>
#include "three.h"

int sumMainDiagonal(int matrix[3][3]) {
    int i;
    int sum = 0;

    for(i = 0; i < 3; i++) {
        sum = sum + matrix[i][i];
    }

    return sum;
}




void searchElement(int *ptr, int target) {
    int i;

    for(i = 0; i < 9; i++) {
        if(*(ptr + i) == target)
        {
    printf("Number found at Row = %d Column = %d\n", i / 3, i % 3);
            return;
        }
    }

    printf("Number not found.\n");
}