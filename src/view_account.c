#include"header.h"

void display(ST *ptr)
{
    printf("\nAccount number = %lld\n",ptr->acc_no);
    printf("Name = %s\n",ptr->name);
    printf("Account type = %s\n",ptr->type);
    printf("Balance = %f\n",ptr->balance);
    printf("Date of birth = %s\n",ptr->dob);
    printf("Phone number = %s\n",ptr->phone);
    printf("Email = %s\n",ptr->email);
    printf("Address = %s\n",ptr->address);
    printf("Opening date = %s\n",ptr->opening_date);
    printf("PIN = ****\n");
}

void view_account(ST *ptr)
{
    ST *temp;

    temp=search_account(ptr);

    if(temp==0)
        return;

    display(temp);
}
