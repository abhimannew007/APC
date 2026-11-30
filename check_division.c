// abhimannew k
// 24030_003
// 18/03/25
#include "apc.h"

int check_divion(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,char *num1,char *num2)
 {
	int flag;
	long int out;
	check_flag(num1,num2,&flag);
	if(flag==1)
	{
		//printf("11\n");
		
        //ch=is_greater(num1,num2);
		//printf("%d",ch);
		if(is_greater(num1,num2)==FAILURE)
				{
					printf("Result is : 0\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==1)
				{
					printf("Result is : 1\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==SUCCESS)
		{
			//printf("qq\n");
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			division(head1,tail1,head2,tail2,headR,tailR,&out);
			printf("Result is :  %ld\n",out);
			return SUCCESS;
		}

	}
	else if(flag==2)
	{
		//printf("22\n");
       int i=0;
	   
	   while(num2[i])
	   {
		num2[i]=num2[i+1];
		i++;
	   }
	   //ch=is_greater(num1,num2);
	   //printf("%d",ch);
	   if(is_greater(num1,num2)==FAILURE)
				{
					printf("Result is : 0\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==1)
				{
					printf("Result is : -1\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==SUCCESS)
		{
			//printf("qq\n");
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			division(head1,tail1,head2,tail2,headR,tailR,&out);
			printf("Result is :  -%ld\n",out);
			return SUCCESS;
		}
	}

    else if(flag==3)
	{
		//printf("33\n");
		int i=0;
	   while(num1[i])
	   {
		num1[i]=num1[i+1];
		i++;
	   }
	   //ch=is_greater(num1,num2);
	   //printf("%d",ch);
	   if(is_greater(num1,num2)==FAILURE)
				{
					printf("Result is : 0\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==1)
				{
					printf("Result is : -1\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==SUCCESS)
		{
			
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			division(head1,tail1,head2,tail2,headR,tailR,&out);
			printf("Result is :  -%ld\n",out);
			return SUCCESS;
		}
	}
	else if(flag==4)
	{
		//printf("44\n");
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
	   //ch=is_greater(num1,num2);
	   //printf("%d",ch);
	   if(is_greater(num1,num2)==FAILURE) // small/large
				{
					printf("Result is : 0\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==1) // -equal/-equal
				{
					printf("Result is : 1\n");
					return SUCCESS;
				}
		else if(is_greater(num1,num2)==SUCCESS) // -large/-small
		{
			digit_to_list(head1,tail1,head2,tail2,num1,num2);
			division(head1,tail1,head2,tail2,headR,tailR,&out);
			printf("Result is :  %ld\n",out);
			return SUCCESS;
		}
	}
}