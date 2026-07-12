#include <stdio.h>
#include "four.h"

int main() {
    int arr[5];
    int i, j;

printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

printf("\nArray before sorting:\n");

    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4 - i; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


    printf("\nArray after sorting:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}