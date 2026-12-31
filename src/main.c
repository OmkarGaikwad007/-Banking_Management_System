#include"header.h"

int main()
{
    ST *hptr=0;
    int op;

    load_data(&hptr);

    while(1)
    {
        printf("\nBANKING MANAGEMENT SYSTEM\n");
        printf("1. Create New Account\n");
        printf("2. Update Account Details\n");
        printf("3. Delete Account\n");
        printf("4. View Account Details\n");
        printf("5. Deposit Money\n");
        printf("6. Withdraw Money\n");
        printf("7. View All Accounts\n");
        printf("8. Transaction History\n");
        printf("9. Save Account Details\n");
        printf("0. Exit\n");

        printf("Enter your option\n");
        scanf("%d",&op);

        switch(op)
        {
            case 1:create_account(&hptr);
                   break;

            case 2:update_account(hptr);
                   break;

            case 3:delete_account(&hptr);
                   break;

            case 4:view_account(hptr);
                   break;

            case 5:deposit(hptr);
                   break;

            case 6:withdraw(hptr);
                   break;

            case 7:view_all(hptr);
                   break;

            case 8:transaction_history(hptr);
                   break;

            case 9:save_data(hptr);
                   break;

            case 0:save_data(hptr);
                   printf("Thank you\n");
                   return 0;

            default:printf("Invalid option\n");
        }
    }
}
