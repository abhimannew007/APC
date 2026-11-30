// abhimannew k
// 24030_003
// 18/03/25
//multipliction
#include "apc.h"

int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2)
{
	/* Definition goes here */
    int num1,num2,pro,carry=0,count=0,res,data;
    Dlist *temp1;
    temp1=*tail1;
    Dlist *temp2;
    temp2=*tail2;
    int va=0;
    
    while(temp1 != NULL)
    {
        
        carry=0;
        num1=num2=0;
        num1=temp1->data;
        for(int i=0;i<count;i++)
        {
            dl_insert_first(headR1,tailR1,0);
        }
        while(temp2 != NULL)
        {
            num2=temp2->data;

            pro=(num1*num2)+carry;
            data=pro%10;
            carry=pro/10;

            dl_insert_first(headR1,tailR1,data);
          
            if(temp2 != NULL)
            {
                temp2=temp2->prev;
            }

        }

        if(carry!=0)
        {
            dl_insert_first(headR1,tailR1,carry);
        }
        
        if(*headR2==NULL)
        {
            dl_insert_first(headR2,tailR2,0);
        }
        
        addition(headR1,tailR1,headR2,tailR2,headR,tailR);
        
        delete_list(headR2,tailR2);
        delete_list(headR1,tailR1);
        
        *headR2=*headR;
        *tailR2=*tailR;
         
        *headR=NULL;
        *tailR=NULL;
        
        if(temp1 != NULL)
        {
            temp1=temp1->prev;
        }
        count++;
        temp2=*tail2;

    }

    return SUCCESS;
}
