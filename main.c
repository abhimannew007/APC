#include "apc.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc,char *argv[])
{
	if(validate(argc,argv)==FAILURE)
	{	
		printf("INFO : Read and validation failed\n");
		return SUCCESS;
	}

	/* Declare the pointers */

	    Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL,*tailR=NULL;

		Dlist *headR1=NULL, *tailR1=NULL;
        Dlist *headR2=NULL, *tailR2=NULL; 
		Dlist *headup=NULL, *tailup=NULL;
		Dlist *headup1=NULL, *tailup1=NULL;
        
    int negative=0,data=0,flag,j=0;
	char *num="1";

	char operator=argv[2][0];


		switch (operator)
		{
			case '+':
			    check_addition_op(&head1,&tail1,&head2,&tail2,&headR,&tailR,argv[1],argv[3]);
				break;
			case '-':	
				/* call the function to perform the subtraction operation */
				check_subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,argv[1],argv[3]);
				break;
			case 'x':	
				/* call the function to perform the multiplication operation */
				check_multiplication_op(&head1,&tail1,&head2,&tail2,&headR,&tailR,&headR1,&tailR1,&headR2,&tailR2,argv[1],argv[3]);
				break;
			case '/':	
			    
				check_divion(&head1,&tail1,&head2,&tail2,&headR,&tailR,argv[1],argv[3]);
				break;
			case '%':
			    
			    check_flag(argv[1],argv[3],&flag);
				char *num1=argv[1], *num2=argv[3];
				//printf("%d\n",flag);
				if(flag==1)// +num1 % +num2
				{
					//printf("iii\n");
					digit_to_list(&head1,&tail1,&head2,&tail2,argv[1],argv[3]);

				}
				else if(flag==2) // num1 % -num2
				{
					int i=0;
					while(num2[i])
					{
						num2[i]=num2[i+1];
						i++;
					}
					digit_to_list(&head1,&tail1,&head2,&tail2,num1,num2);
					//printf("ll\n");
					//print_list(head2,0);
					
				}
				else if(flag==3) // -num1 % num2
				{
					int i=0;
					while(num1[i])
					{
						num1[i]=num1[i+1];
						i++;
					}
					digit_to_list(&head1,&tail1,&head2,&tail2,num1,num2);
					//printf("lo\n");
					//print_list(head2,0);
					
				}
				else if(flag==4) // -num1 % -num2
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
					digit_to_list(&head1,&tail1,&head2,&tail2,num1,num2);
				
				}
				modulus(&head1,&tail1,&head2,&tail2,&headR,&tailR,&headR,&tailR);
                print_list(head1,0);
				break;

		    case '^':
			    if(strlen(argv[3])==1)
				{
					if(argv[3][0]=='0') // num ^ 0
					{
                        printf("Result is : 1\n");
						break;
					}
				}
			    
				while(argv[1][j])
				{
					data=argv[1][j]-48;
					if(dl_insert_last(&headup,&tailup,data)==FAILURE)
					{
						printf("INFO: Insert last fail\n");
						break;
					}
					j++;
				}
			  //print_list(headup,0);
			  digit_to_list(&head1,&tail1,&head2,&tail2,argv[1],argv[3]);
			  power(&head1,&tail1,&head2,&tail2,&headR,&tailR,&headR1,&tailR1,&headR2,&tailR2,&headup,&tailup,&headup1,&tailup1);
			  print_list(head1,0);
			  break;
            
			default:
				printf("Invalid Input:-( Try again...\n");
		}
	return 0;
}
