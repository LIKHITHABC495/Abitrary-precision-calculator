#include<stdio.h>
#include<string.h>
#include"types.h"
#include "apc.h"
//perform multiplication for two large number
Status multiplication(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r)
{
    Dlist *temp1=tail1;
    Dlist *temp2=tail2;
    //stroe partial product
    Dlist *head_r1=NULL;
    Dlist *tail_r1=NULL;
    Dlist *head_r2=NULL;
    Dlist *tail_r2=NULL;
    int count=0;
    int result=0,reminder=0,carry=0;
    //traverse first operand 
    while(temp1!=NULL)
    {
        //add required zeros for place value
        for(int i=0;i<count;i++)
        {
            insert_last(&head_r2,&tail_r2,0);
        }
        temp2=tail2;
        carry=0;
        //multiply current digit with second operand
        while(temp2!=NULL)
        {
            result=temp2->data*temp1->data+carry;
            reminder=result%10;
            carry=result/10;
            //store partial product
            if(count==0)
            {
                insert_first(&head_r1,&tail_r1,reminder);
            }
            else 
            {
                insert_first(&head_r2,&tail_r2,reminder);
            }
            temp2=temp2->prev;
        }
        //insert remaining carry
        if(carry!=0)
        {
            if(count==0)
            {
                insert_first(&head_r1,&tail_r1,carry);
            }
            else
            {
                insert_first(&head_r2,&tail_r2,carry);
            }
            
        }
        count++;
        //add partial product
        if(count>=2)
        {
            addition(tail_r1,tail_r2,head_r,tail_r);
            delete_list(&head_r1,&tail_r1);
            delete_list(&head_r2,&tail_r2);
            tail_r1=*tail_r;
            head_r1=*head_r;
            head_r2=NULL;
            tail_r2=NULL;
            *head_r=NULL;
            *tail_r=NULL;
        }
        temp1=temp1->prev;
    }
    //store final result
    *head_r=head_r1;
    *tail_r=tail_r1;
    return e_success;

}
