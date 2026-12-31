
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct transaction
{
    int id;
    char type[20];
    float amount;
    float balance;
    char date[20];
    char time[20];
    struct transaction *next;
}TR;

typedef struct customer
{
    long long acc_no;
    int pin;
    char name[50];
    char address[100];
    char phone[15];
    char email[50];
    char type[20];
    char dob[20];
    char opening_date[20];
    float balance;
    TR *history;
    struct customer *next;
}ST;

void create_account(ST **);
void update_account(ST *);
void delete_account(ST **);
void view_account(ST *);
void view_all(ST *);
void deposit(ST *);
void withdraw(ST *);
void transaction_history(ST *);
void add_transaction(ST *,char *,float);
void save_data(ST *);
void load_data(ST **);
void display(ST *);
ST *search_account(ST *);
