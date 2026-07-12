#include <stdio.h>
#include "one.h"

static int transactions = 0;

void processTransaction(float *balance, int type)
{
    float amount;

    if(type == 1)
    {
        printf("Enter amount to deposit: ");
        scanf("%f", &amount);

        *balance = *balance + amount;
        transactions++;
    }

    else if(type == 2)
    {
        printf("Enter amount to withdraw: ");
        scanf("%f", &amount);

        if(amount <= *balance)
        {
            *balance = *balance - amount;
            transactions++;
        }

        else
        {
            printf("Not enough balance.\n");
        }
    }
}

int getTransactions()
{
    return transactions;
}