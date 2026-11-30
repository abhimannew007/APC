// abhimannew k
// 24030_003
// 18/03/25
//modulus
#include "apc.h"

int modulus(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1)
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
    int res=0,count=0;
    while(count!=1)
	{
		//print_list(*head1,0);
		//print_list(*head2,0);
       if(larger(head1,tail1,head2,tail2)==SUCCESS)
	   {
		 //printf("77\n");
		 subtraction(head1,tail1,head2,tail2,headR,tailR);
		 //print_list(*headR,count);
		 delete_list(head1,tail1);
		 *head1=*headR;
		 *tail1=*tailR;
		 *headR=NULL;
		 *tailR=NULL;
		 remove_zero(head1,tail1);
		 //print_list(*head1,count);
  
		 count=0;
		 res++;
		 //printf("%d\n",res);
		 
	   }
	   else if(larger(head1,tail1,head2,tail2)==FAILURE)
	   {
		 
		 return SUCCESS;
	   }
	}
	return SUCCESS;
}