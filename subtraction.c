// abhimannew k
// 24030_003
// 18/03/25
//subtraction
#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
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
    int num1,num2,carry=0,res,data;
    while (temp1 != NULL || temp2 != NULL)
    {
        num1=0;
        num2=0;
        
        if(temp1 != NULL)
        {
            num1=temp1->data;
        }
        if(temp2 != NULL)
        {
            num2=temp2->data;
        }
        num1=num1-carry;
        if(num1<num2)
        {
            carry=1;
        }
        else
        {
            carry=0;
        }
        res=num1+(carry*10)-num2;

        if(dl_insert_first(headR,tailR,res)==FAILURE)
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
}
