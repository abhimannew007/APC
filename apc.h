#ifndef APC_H
#define APC_H


#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */

/*store the operands into the list */
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *num1,char *num2);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2);

/*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,long int *data);

int validate(int argc,char *argv[]);

void print_list(Dlist *headR,int data);

int dl_insert_last(Dlist **head, Dlist **tail, int data);

int dl_insert_first(Dlist **head, Dlist **tail, int data);

int is_digits(char *num1,char *num2,int a,int b);

void copy_data(Dlist **headR2,Dlist **tailR2,Dlist **headbackup,Dlist **tailbackup);

int delete_list(Dlist **head,Dlist **tail);

void copy_data(Dlist **headR2,Dlist **tailR2,Dlist **headbackup,Dlist **tailbackup);

int check_greater(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char * num1,char *num2);

int remove_zero(Dlist **headR,Dlist **tailR);

int is_greater(char *num1,char *num2);

int larger(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2);

int check_addition_op(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,char *num1,char *num2);

void check_flag(char *num1,char *num2,int *flag);

int check_multiplication_op(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2,char *num1,char *num2);

int check_divion(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,char *num1,char *num2);

int check_subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,char *num1,char *num2);

int modulus(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1);

int power(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2,Dlist **headup,Dlist **tailup,Dlist **headup1,Dlist **tailup1);

#endif
