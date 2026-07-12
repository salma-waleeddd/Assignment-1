#include <stdio.h>
#include "one.h"

int main() {
    float balance = 1000;
    int choice;

    do {
printf("\n  ATM MENU  \n");
printf("1. Deposit\n");
printf("2. Withdraw\n");
printf("3. Check Balance\n");
printf("4. Exit\n");

printf("Enter your choice: ");
    scanf("%d", &choice);

switch(choice) {
    case 1:
        processTransaction(&balance, 1);
        break;

    case 2:
        processTransaction(&balance, 2);
        break;

    case 3:
        printf("Current Balance = %.2f\n", balance);
        break;

    case 4:
        printf("Exiting...\n");
        break;

        default:
            printf("Wrong choice.\n");
        }

    }
    while(choice != 4);

printf("Total Transactions = %d\n", getTransactions());

    return 0;
}