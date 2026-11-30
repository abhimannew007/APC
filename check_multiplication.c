// abhimannew k
// 24030_003
// 18/03/25
#include "apc.h"

int check_multiplication_op(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2,char *num1,char *num2)
 {
	int flag,data=0;
	check_flag(num1,num2,&flag);
	if(flag==1)
	{
		data=0;
		digit_to_list(head1,tail1,head2,tail2,num1,num2);
	    multiplication(head1,tail1,head2,tail2,headR,tailR,headR1,tailR1,headR2,tailR2);
		print_list(*headR2,data);
		return SUCCESS;
	}
	else if(flag==2)
	{
		data=1;
		int i=0;
		while(num2[i])
		{
			num2[i]=num2[i+1];
			i++;
		}
		digit_to_list(head1,tail1,head2,tail2,num1,num2);
	    multiplication(head1,tail1,head2,tail2,headR,tailR,headR1,tailR1,headR2,tailR2);
		print_list(*headR2,data);
		return SUCCESS;
	}
	else if(flag==3)
	{
		data=1;
		int i=0;
		while(num1[i])
		{
			num1[i]=num1[i+1];
			i++;
		}
		digit_to_list(head1,tail1,head2,tail2,num1,num2);
	    multiplication(head1,tail1,head2,tail2,headR,tailR,headR1,tailR1,headR2,tailR2);
		print_list(*headR2,data);
		return SUCCESS;
	}
	else if(flag==4)
	{
		data=0;
		int i=0;
		while(num1[i])
		{
			num1[i]=num1[i+1];
			i++;
		}
		i=0;
		while(num2[i])
		{
			num2[i]=num2[i+1];
			i++;
		}
		digit_to_list(head1,tail1,head2,tail2,num1,num2);
	    multiplication(head1,tail1,head2,tail2,headR,tailR,headR1,tailR1,headR2,tailR2);
		print_list(*headR2,data);
		return SUCCESS;
	}
 }