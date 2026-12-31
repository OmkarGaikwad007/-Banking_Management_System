#include"header.h"

void create_account(ST **ptr)
{
    ST *temp,*last;
    int num=1000;
    int op;

    temp=malloc(sizeof(ST));

    if(temp==0)
        return;

    printf("Enter customer name\n");
    scanf("%s",temp->name);

    printf("Enter address\n");
    scanf("%s",temp->address);

    printf("Enter phone number\n");
    scanf("%s",temp->phone);

    printf("Enter email\n");
    scanf("%s",temp->email);

    printf("Enter date of birth\n");
    scanf("%s",temp->dob);

    printf("1. Savings Account\n");
    printf("2. Current Account\n");
    scanf("%d",&op);

    if(op==1)
        strcpy(temp->type,"Savings");
    else if(op==2)
        strcpy(temp->type,"Current");
    else
    {
        printf("Invalid account type\n");
        free(temp);
        return;
    }

    printf("Enter account opening date\n");
    scanf("%s",temp->opening_date);

    printf("Enter initial deposit\n");
    scanf("%f",&temp->balance);

    if(temp->balance<2000)
    {
        printf("Minimum deposit is 2000\n");
        free(temp);
        return;
    }

    printf("Enter four digit PIN\n");
    scanf("%d",&temp->pin);

    if(temp->pin<1000 || temp->pin>9999)
    {
        printf("Invalid PIN\n");
        free(temp);
        return;
    }

    last=*ptr;

    while(last!=0)
    {
        if(last->acc_no>num)
            num=last->acc_no;

        last=last->next;
    }

    temp->acc_no=num+1;
    temp->history=0;
    temp->next=0;

    if(*ptr==0)
        *ptr=temp;
    else
    {
        last=*ptr;

        while(last->next!=0)
            last=last->next;

        last->next=temp;
    }

    add_transaction(temp,"Deposit",temp->balance);

    printf("Account created successfully\n");
    printf("Account number = %d\n",temp->acc_no);
    printf("PIN = %d\n",temp->pin);
    printf("Balance = %f\n",temp->balance);
}
