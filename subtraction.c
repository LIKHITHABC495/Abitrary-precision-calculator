#include<stdio.h>
#include<string.h>
#include"types.h"
#include "apc.h"

//perform subtraction of two large number
Status subtraction(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r)
{
    int flag=0;
    int data1,data2,result;
    //traverse both operand from last digit
    while(tail1!=NULL || tail2!=NULL)
    {
        //subtract corresponding digit
        if(tail1!=NULL && tail2 !=NULL)
        {
            data1=tail1->data;
            data2=tail2->data;
            //apply borrow from previous digit
            if(flag==1)
            {
                data1=data1-1;
            }
            //perform suntraction
            if(data1>=data2)
            {
                result=data1-data2;
                flag=0;
            }
            else 
            {
                result=(data1+10)-data2;
                flag=1;
            }
            //store result digit
            insert_first(head_r,tail_r,result);
            tail1=tail1->prev;
            tail2=tail2->prev;
        }
        //process remainig digit to first operand
        else if(tail1!=NULL && tail2==NULL)
        {
            data1=tail1->data;
            //apply borrow if present
             if(flag==1)
            {
                data1=data1-1;
            }
            result=data1;
            //handle borrow
            if(result<0)
            {
                result+=10;
                flag=1;
            }
            else 
            {
                flag=0;
            }
            //store result digit
            insert_first(head_r,tail_r,result);
            tail1=tail1->prev;
        }
    }
    return e_success;
}
