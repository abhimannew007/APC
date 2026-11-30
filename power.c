// abhimannew k
// 24030_003
// 18/03/25
//power
#include "apc.h"

int power(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,Dlist **headR1,Dlist **tailR1,Dlist **headR2,Dlist **tailR2,Dlist **headup,Dlist **tailup,Dlist **headup1,Dlist **tailup1)
{
   int count=0;
   long int size;

   
   dl_insert_first(headR,tailR,1);
   subtraction(head2,tail2,headR,tailR,headup1,tailup1); // hear if we do 2 ^ 4 the out will be 2 ^ 5 because in first loop we multiplying it with it self so 2^2 is occuring in first loop itself so that for removing that case we subtracting on from the operent 
   //print_list(*headup1,0);
   delete_list(head2,tail2);
   delete_list(headR,tailR);
   *head2=*headup1;
   *tail2=*tailup1;
   Dlist *temp1=*tail2;
   while(temp1 != NULL)
   {
     size=temp1->data;
     for(int i=0;i<count;i++)
     {
        size=size*10;
     }
     //printf("size = %ld\n", size);
     for(int i=0;i<size;i++)
     {
        multiplication(head1,tail1,headup,tailup,headR,tailR,headR1,tailR1,headR2,tailR2);
        delete_list(head1,tail1);
        *head1=*headR2;
        *tail1=*tailR2;
        //print_list(*head1,0);
        *headR2=NULL;
        *tailR2=NULL;
        delete_list(headR,tailR);
        delete_list(headR1,tailR1);
     }
     count++;
     temp1=temp1->prev;
   }
   return SUCCESS;
}