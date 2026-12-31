#include"header.h"

void deposit(ST *ptr)
{
    ST *temp;
    float amount;

    temp=search_account(ptr);

    if(temp==0)
        return;

    printf("Enter deposit amount\n");
    scanf("%f",&amount);

    if(amount<=0)
    {
        printf("Invalid amount\n");
        return;
    }

    temp->balance=temp->balance+amount;

    add_transaction(temp,"Deposit",amount);

    printf("Amount deposited successfully\n");
    printf("Available balance = %f\n",temp->balance);
}
