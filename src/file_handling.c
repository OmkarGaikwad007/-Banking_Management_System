#include"header.h"

void save_data(ST *ptr)
{
    FILE *fp;
    TR *t;
    int count;

    fp=fopen("customersDetails.dat","wb");

    if(fp==0)
    {
        printf("Unable to open file\n");
        return;
    }

    while(ptr!=0)
    {
        fwrite(ptr,sizeof(ST),1,fp);

        count=0;
        t=ptr->history;

        while(t!=0)
        {
            count++;
            t=t->next;
        }

        fwrite(&count,sizeof(int),1,fp);

        t=ptr->history;

        while(t!=0)
        {
            fwrite(t,sizeof(TR),1,fp);
            t=t->next;
        }

        ptr=ptr->next;
    }

    fclose(fp);

    printf("Data saved successfully\n");
}

void load_data(ST **ptr)
{
    FILE *fp;
    ST data,*temp,*last;
    TR *t,*end;
    int count,i;

    fp=fopen("customersDetails.dat","rb");

    if(fp==0)
        return;

    while(fread(&data,sizeof(ST),1,fp)==1)
    {
        temp=malloc(sizeof(ST));

        if(temp==0)
            break;

        *temp=data;

        temp->next=0;
        temp->history=0;

        if(fread(&count,sizeof(int),1,fp)!=1)
        {
            free(temp);
            break;
        }

        for(i=0;i<count;i++)
        {
            t=malloc(sizeof(TR));

            if(t==0)
                break;

            if(fread(t,sizeof(TR),1,fp)!=1)
            {
                free(t);
                break;
            }

            t->next=0;

            if(temp->history==0)
                temp->history=t;
            else
            {
                end=temp->history;

                while(end->next!=0)
                    end=end->next;

                end->next=t;
            }
        }

        if(*ptr==0)
            *ptr=temp;
        else
        {
            last=*ptr;

            while(last->next!=0)
                last=last->next;

            last->next=temp;
        }

        if(i!=count)
            break;
    }

    fclose(fp);
}
