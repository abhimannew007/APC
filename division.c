// abhimannew k
// 24030_003
// 18/03/25
//division
//division
#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR,long int *data)
{
	/* Definition goes here */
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
    long int res=0,count=0;
    while(count!=1)
	{
		//printf("11\n");
       if(larger(head1,tail1,head2,tail2)==SUCCESS) //calling sub until num1<um2
	   {
		// printf("77\n");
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
		 *data=res;
		 break;
	   }
	}
	return SUCCESS;

}
