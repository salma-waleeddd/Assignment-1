#include <stdio.h>
#include "three.h"

int main()
{
    int matrix[3][3];
    int i, j;
    int sum;
    int target;

printf("Enter the elements of the matrix:\n");

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

printf("\nThe Matrix is:\n");

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }

    sum = sumMainDiagonal(matrix);

printf("\nSum of Main Diagonal = %d\n", sum);
printf("\nEnter number to search: ");
    scanf("%d", &target);

    searchElement(&matrix[0][0], target);

    return 0;
}