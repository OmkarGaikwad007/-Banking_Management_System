#include"header.h"

void withdraw(ST *ptr)
{
    ST *temp;
    float amount;

    temp=search_account(ptr);

    if(temp==0)
        return;

    printf("Enter withdrawal amount\n");
    scanf("%f",&amount);

    if(amount<=0)
    {
        printf("Invalid amount\n");
        return;
    }

    if(amount>temp->balance)
    {
        printf("Insufficient balance\n");
        return;
    }

    temp->balance=temp->balance-amount;

    add_transaction(temp,"Withdrawal",amount);

    printf("Amount withdrawn successfully\n");
    printf("Available balance = %f\n",temp->balance);
}
