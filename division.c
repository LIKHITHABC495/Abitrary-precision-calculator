#include<stdio.h>
#include<string.h>
#include"types.h"
#include "apc.h"
//perform division using repeated subtraction
Status division(Dlist **tail1, Dlist **head1,Dlist **tail2,Dlist **head2,Dlist **head_r,Dlist **tail_r)
{
    //check for division by zero
    if((*head2)->data==0 && (*head2)->next==NULL)
    {
        insert_last(head_r,tail_r,0);
        return e_success;
    }
    Dlist *count_head=NULL;
    Dlist *count_tail=NULL;
    int count=0;
    //repeat subtraction until dividend becomes smaller than divisor
    while(compare_operand(*head1,*head2)>=0)
    {
        subtraction(*tail1,*tail2,head_r,tail_r);
        //remove leading zero from result
        remove_zero(head_r,tail_r);
        //delete old dividend
        delete_list(head1,tail1);
        //updated dividend with subtraction result
        *head1=*head_r;
        *tail1=*tail_r;
        *head_r=NULL;
        *tail_r=NULL;
        //increment count
        count++;
    }
    //convert quotient count to linked list
      char str[20];
      sprintf(str,"%d",count);
      create_list(&count_head,&count_tail,str);
      //Store quotient in result list
      *head_r=count_head;
      *tail_r=count_tail;
      return e_success; 
    
}