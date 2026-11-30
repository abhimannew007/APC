#include "apc.h"
int is_digits(char *num1,char *num2,int a,int b)
{
	int i=a;
	while(num1[i]!='\0')
	{
		if(isdigit(num1[i])==0)
		{
		   printf("INFO: Invalid arguments\n");
		   return FAILURE;
		}
		i++;
	}
	i=b;
	while(num2[i]!='\0')
	{
		if(isdigit(num2[i])==0)
		{
		   printf("INFO: Invalid arguments\n");
		   return FAILURE;
		}
		i++;
	}
	return SUCCESS;
}

int validate(int argc,char *argv[])
{
    if(argc != 4)
	{
		printf("INFO: Arguments are insufficient\n");
		return FAILURE;
	}
	if(argv[3][0]=='-' && argv[1][0]=='-')
	{
		if(is_digits(argv[1],argv[3],1,1)==FAILURE)
		{
			//printf("11\n");
			return FAILURE;
		}
	}
	else if(argv[1][0]=='-')
	{
		if(is_digits(argv[1],argv[3],1,0)==FAILURE)
		{
			//printf("11\n");
			return FAILURE;
		}
	}
	else if(argv[3][0]=='-')
	{
		if(is_digits(argv[1],argv[3],0,1)==FAILURE)
		{
			//printf("11\n");
			return FAILURE;
		}
	}
	else if(argv[3][0]!='-' && argv[1][0]!='-')
	{
		if(is_digits(argv[1],argv[3],0,0)==FAILURE)
		{
			//printf("11\n");
			return FAILURE;
		}
	}
    if(strlen(argv[2])!=1)
    {
		//printf("21\n");

        return FAILURE;
    }
    if(argv[2][0]=='+' || argv[2][0]=='x' || argv[2][0]=='-' || argv[2][0] =='/' || argv[2][0]=='%' || argv[2][0]=='^')
    {
		//printf("31\n");
        return SUCCESS;
    }
	else
	{
		return FAILURE;
	}
	return SUCCESS;
}



int dl_insert_first(Dlist **head, Dlist **tail, int data)
{
	Dlist *new =malloc(sizeof(Dlist));

	if (new==NULL)
	{
		printf("INFO: Insert last fails\n");
		return FAILURE;
	}
	

		new->data=data;
		new->prev=NULL;
		new->next=NULL;
		
		
		if(*head==NULL)
		{
			*head=new;
			*tail=new;
			//printf("1st\n");
		}
		else
		{
			new->next=*head;
			(*head)->prev=new;
			*head=new;
			//printf("2nd\n");
		}
		return SUCCESS;
}
int dl_insert_last(Dlist **head, Dlist **tail, int data)
{
	Dlist *new =malloc(sizeof(Dlist));

	if (new==NULL)
	{
		return FAILURE;
	}
		new->data=data;
		new->prev=NULL;
		new->next=NULL;
		
		if(*head==NULL)
		{
			*head=new;
			*tail=new;
			return SUCCESS;
		}
		else
		{
			new->prev=*tail;
			(*tail)->next=new;
			*tail=new;
			return SUCCESS;
		}
}
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *num1,char *num2)
{
	int i=0;
	int data;
   while(num1[i])
   {
      data=num1[i]-48;
	  if(dl_insert_last(head1,tail1,data)==FAILURE)
	  {
		printf("INFO: Insert last fail\n");
		break;
	  }
	  i++;

   }
   i=0;

   while(num2[i])
   {
      data=num2[i]-48;
	  //printf("%d\n",data);
	  if(dl_insert_last(head2,tail2,data)==FAILURE)
	  {
		printf("INFO: Insert last fail\n");
		break;
	  }
	  i++;

   }
}

void print_list(Dlist *headR,int data)
{
	/* Cheking the list is empty or not */
	if (headR == NULL)
	{
		printf("INFO : List is empty\n");
	}
	else
	{
        Dlist *temp=headR;
        printf("Result is : ");
		if(data!=SUCCESS)
		{
			printf("-");
		}
	    while (temp!=NULL)		
	    {
		    printf("%d", temp -> data);
		    temp = temp -> next;
	    }
    	printf("\n");
    }
}

 

int delete_list(Dlist **head,Dlist **tail)
 {
	if(*head == NULL)
    {
        return FAILURE;
    }
    Dlist *temp = *head;
    while(temp!=NULL)
    {
        Dlist *nextnode = temp->next;
        free(temp);
        temp = nextnode;
    }
    *head=NULL;
    *tail=NULL;

    return SUCCESS;
 }


 int remove_zero(Dlist **headR,Dlist **tailR)
 {
    if(*headR==NULL)
    {
        printf("INFO: head1 is empty\n");
        return FAILURE;
    }
	if(*headR == *tailR)
		{
			return SUCCESS;
		}
	Dlist *temp=*headR;
	while(temp != NULL)
	{
		if(temp->data == 0)
		{
			*headR=temp->next;
			(*headR)->prev=NULL;
			free(temp);
			temp=*headR;
		}
		else if(temp->data != 0)
		{
			return SUCCESS;
		}

		if(*headR == *tailR)
		{
			return SUCCESS;
		}
	}
 }
 int is_greater(char *num1,char *num2)
 {
	if(strlen(num1)>strlen(num2))
	{
		return SUCCESS;
	}
	else if(strlen(num1)<strlen(num2))
	{
		return FAILURE;
	}

	if(strcmp(num1,num2)>0)
	{
		return SUCCESS;
	}
	else if(strcmp(num1,num2)<0)
	{
		return FAILURE;
	}
	if(strcmp(num1,num2)==0)
	{
		return 1;
	}
 }

 int larger(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2)
 {
	
	Dlist *temp1;
    temp1=*head1;
    Dlist *temp2;
    temp2=*head2;
	int i=0;
	long long unsigned int len1=0,len2=0;
	
	while(temp1 != NULL)
	{
		len1++;
		temp1=temp1->next;
	}

	while(temp2 != NULL)
	{
		len2++;
		temp2=temp2->next;
	}

	if(len1>len2)
	{
		return SUCCESS;
	}
	else if(len1<len2)
	{
		return FAILURE;
	}
    
    temp1=*head1;
    
    temp2=*head2;
    char *num1=malloc(sizeof(char)*(len1+1));
	char *num2=malloc(sizeof(char)*(len2+1));

	while(temp1 != NULL)
	{
		num1[i]=(temp1->data)+'0';
		i++;
		temp1=temp1->next;
	}
    num1[i]='\0';
    i=0;
	while(temp2 != NULL)
	{
		num2[i]=(temp2->data)+'0';
		i++;
		temp2=temp2->next;
	}
	num2[i]='\0';
    if(strcmp(num1,num2)>0)
	{
		free(num1);
		free(num2);
		return SUCCESS;
	}
	else if(strcmp(num1,num2)<0)
	{
		free(num1);
		free(num2);
		return FAILURE;
	}
	else if(strcmp(num1,num2)==0)
	{
		free(num1);
		free(num2);
		return SUCCESS;
	}
 }
 void check_flag(char *num1,char *num2,int *flag)
 {
	if(num1[0]!='-' && num2[0]!='-')
	{
		*flag=1;
	}
	else if(num1[0]!='-' && num2[0]=='-')
	{
		*flag=2;
	}
	else if(num1[0]=='-' && num2[0]!='-')
	{
		*flag=3;
	}
	else if(num1[0]=='-' && num2[0]=='-')
	{
		*flag=4;
	}
 }

 

 