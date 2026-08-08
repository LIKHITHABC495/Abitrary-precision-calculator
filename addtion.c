#include<stdio.h>
#include<string.h>
#include"types.h"
#include "apc.h"
//Add two large numbers and store the result
Status addition(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r)
{
    int carry=0;
    int data;
    int digit;
    //Traverse botha listes from last digit
    while(tail1!=NULL || tail2!=NULL)
    {
        //Add digits and carry
        if(tail1!=NULL && tail2!=NULL)
        {
            data=tail1->data+tail2->data+carry;
        }
        else if(tail1!=NULL)
        {
            data=tail1->data+carry;
        }
        else
        {
            data=tail2->data+carry;
        }
        //Calculate digits and carry
        digit=data%10;
        carry=data/10;
        //Store result digit
        insert_first(head_r,tail_r,digit);
        //move pointer to previous digits
        if(tail1)
        {
            tail1=tail1->prev;
        }
        if(tail2)
        {
            tail2=tail2->prev;
        }
    }
    //inter remaining carry
    if(carry)
    {
        insert_first(head_r,tail_r,carry);
    }
    return e_success;
}