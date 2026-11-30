// abhimannew k
// 24030_003
// 18/03/25
#include "apc.h"

int check_subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,char *num1,char *num2)
{
	int flag,data;
	
	check_flag(num1,num2,&flag);

	if(flag==1)
	{
		if(is_greater(num1,num2)==FAILURE)
		{
			data=1;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			subtraction(head1,tail1,head2,tail2,headR,tailR);
			remove_zero(headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==1)
		{
			printf("Result is : 0\n");
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==SUCCESS)
		{
            data=0;
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			subtraction(head1,tail1,head2,tail2,headR,tailR);
			remove_zero(headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
    
	}
	else if(flag==2)
	{
		int i=0;
			while(num2[i])
			{
				num2[i]=num2[i+1];
				i++;
			}
			data=0;
		
		if(is_greater(num1,num2)==FAILURE)
		{
			data=0;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==1)
		{
			data=0;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==SUCCESS)
		{
			data=0;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			
			return SUCCESS;
		}
	}
	else if(flag==3)
	{
		int i=0;
		while(num1[i])
		{
			num1[i]=num1[i+1];
			i++;
		}
		if(is_greater(num1,num2)==FAILURE)
		{
			
			data=1;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==1)
		{
			data=1;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==SUCCESS)
		{
			data=1;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			addition(head1,tail1,head2,tail2,headR,tailR);
			print_list(*headR,data);
			
			return SUCCESS;
		}
	}
	else if(flag==4)
	{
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
		if(is_greater(num1,num2)==FAILURE)
		{
			data=0;
			digit_to_list(head1,tail1,head2,tail2,num2,num1);
			subtraction(head1,tail1,head2,tail2,headR,tailR);
			remove_zero(headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==1)
		{
			printf("Result is : 0\n");
			return SUCCESS;
		}
		else if(is_greater(num1,num2)==SUCCESS)
		{
            data=1;
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			subtraction(head1,tail1,head2,tail2,headR,tailR);
			remove_zero(headR,tailR);
			print_list(*headR,data);
			return SUCCESS;
		}
	}
}