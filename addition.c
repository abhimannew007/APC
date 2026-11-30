#include "apc.h"


int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
    if(*head1==NULL)
    {
        printf("INFO: head1 is empty\n");
        return FAILURE;
    }
    if(*head2==NULL)
    {
        printf("INFO: head2 is empty\n");
        return FAILURE;
    }
    Dlist *temp1;
    temp1=*tail1;
    Dlist *temp2;
    temp2=*tail2;
    int num1,num2,carry=0,sum,data;
    while (temp1 != NULL || temp2 != NULL)
    {
        num1=0;
        num2=0;
        /* code */
        if(temp1 != NULL)
        {
            num1=temp1->data;
        }
        if(temp2 != NULL)
        {
            num2=temp2->data;
        }

        sum=num1+num2+carry;
        data=sum%10;
        carry=sum/10;

        if(dl_insert_first(headR,tailR,data)==FAILURE)
        {
            return FAILURE;
        }

        if(temp1 != NULL)
        {
            temp1=temp1->prev;
        }
        if(temp2 != NULL)
        {
            temp2=temp2->prev;
        }

    }
    if(carry!=0)
    {
        dl_insert_first(headR,tailR,carry);
    }
    return  SUCCESS;
}
