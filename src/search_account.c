#include"header.h"

ST *search_account(ST *ptr)
{
    long long num;
    int pin;

    printf("Enter account number\n");
    scanf("%lld",&num);

    printf("Enter PIN\n");
    scanf("%d",&pin);

    while(ptr!=0)
    {
        if(ptr->acc_no==num && ptr->pin==pin)
            return ptr;

        ptr=ptr->next;
    }

    printf("Invalid account number or PIN\n");

    return 0;
}
