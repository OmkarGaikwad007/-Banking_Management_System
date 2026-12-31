#include"header.h"

void update_account(ST *ptr)
{
    ST *temp;
    int op,type;

    temp=search_account(ptr);

    if(temp==0)
        return;

    while(1)
    {
        printf("\n1. Update name\n");
        printf("2. Update address\n");
        printf("3. Update phone number\n");
        printf("4. Update email\n");
        printf("5. Update date of birth\n");
        printf("6. Update account type\n");
        printf("0. Return to main menu\n");

        printf("Enter your option\n");
        scanf("%d",&op);

        switch(op)
        {
            case 1:printf("Enter new name\n");
                   scanf("%s",temp->name);
                   break;

            case 2:printf("Enter new address\n");
                   scanf("%s",temp->address);
                   break;

            case 3:printf("Enter new phone number\n");
                   scanf("%s",temp->phone);
                   break;

            case 4:printf("Enter new email\n");
                   scanf("%s",temp->email);
                   break;

            case 5:printf("Enter new date of birth\n");
                   scanf("%s",temp->dob);
                   break;

            case 6:printf("1. Savings\n");
                   printf("2. Current\n");
                   scanf("%d",&type);

                   if(type==1)
                       strcpy(temp->type,"Savings");
                   else if(type==2)
                       strcpy(temp->type,"Current");
                   else
                   {
                       printf("Invalid account type\n");
                       continue;
                   }
                   break;

            case 0:return;

            default:printf("Invalid option\n");
                    continue;
        }

        printf("Details updated successfully\n");
    }
}
