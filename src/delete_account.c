#include"header.h"

void delete_account(ST **ptr)
{
    ST *temp,*prev;
    TR *t;
    char ch;

    temp=search_account(*ptr);

    if(temp==0)
        return;

    display(temp);

    printf("Confirm deletion Y/N\n");
    scanf(" %c",&ch);

    if(ch!='Y' && ch!='y')
    {
        printf("Deletion cancelled\n");
        return;
    }

    if(temp==*ptr)
        *ptr=temp->next;
    else
    {
        prev=*ptr;

        while(prev->next!=temp)
            prev=prev->next;

        prev->next=temp->next;
    }

    while(temp->history!=0)
    {
        t=temp->history;
        temp->history=t->next;
        free(t);
    }

    free(temp);

    printf("Account deleted successfully\n");
}
