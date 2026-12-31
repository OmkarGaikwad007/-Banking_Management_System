#include"header.h"

void view_all(ST *ptr)
{
    if(ptr==0)
    {
        printf("No accounts available\n");
        return;
    }

    while(ptr!=0)
    {
        display(ptr);

        printf("-----------------------\n");

        ptr=ptr->next;
    }
}
