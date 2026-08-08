/*
Name:LIKHITHA B C
Batch:INT_26001B
Date:18/6/2026
Description:The Arbitrary Precision Calculator (APC) is a C program that performs arithmetic operations on very large numbers 
that cannot be stored using standard data types. It uses a doubly linked list to store each digit of the number in a separate node.
The calculator supports addition, subtraction, multiplication, and division operations. Input is taken through command-line arguments, 
and the result is displayed after performing the selected operation. This project demonstrates the use of dynamic memory allocation, 
linked lists, and data structure concepts to handle large integer calculations.
*/

#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include "types.h"
#include"apc.h"

//validate operand
Status validate_operand(char *str)
{
    int i = 0;
    //skip negative sign
    if(str[0] == '-')
    {
        i = 1;
    }
    //check for empty operand
    if(str[i] == '\0')
    {
        return e_failure;
    }
    //check whether all character are digits
    for(; str[i] != '\0'; i++)
    {
        if(!isdigit(str[i]))
        {
            return e_failure;
        }
    }

    return e_success;
}
//Get sign of the operand
int get_sign(char **str)
{
    if((*str)[0] == '-')
    {
        (*str)++;
        return -1;
    }
    return 1;
}
int main(int argc, char*argv[])
{
    //create operand and result lists
    Dlist *head1=NULL,*tail1=NULL;
    Dlist *head2=NULL,*tail2=NULL;
    Dlist *head_r=NULL,*tail_r=NULL;
    //validate number of arguments
    if(argc!=4)
    {
        printf("Invalid Arguments!\nUse : <Operand 1> <Operator> <Operand 2>\n");
        return e_failure;
    }
    //check for empty operands
    if(argv[1][0]=='\0' || argv[3][0]=='\0')
    {
        printf("Operands cannot be empty\n");
        return e_failure;
        
    }
    //validate first operand
    if(validate_operand(argv[1])==e_failure)
    {
        printf("Invalid operand 1!\n");
        return e_failure;
    }
    //validate operator
    if(!(argv[2][0]=='+'||argv[2][0]=='-'||argv[2][0]=='x'||argv[2][0]=='X'||argv[2][0]=='/')||argv[2][1]!='\0')
    {
        printf("Invalid Operator use only(+,-,x,/) \n");
        return e_failure;
    }
    //validate second operand
    if(validate_operand(argv[3])==e_failure)
    {
        printf("Invalid operand 1!\n");
        return e_failure;
    }
    //extracts signs
    char *op1=argv[1];
    char *op2=argv[3];
    int sign1=get_sign(&op1);
    int sign2=get_sign(&op2);
    //create list for operand 1
    if(create_list(&head1,&tail1,op1)==e_failure)
    {
        printf("Failed to create list for operand 1\n");
        return e_failure;
    }
    //create list for operand 2
    if(create_list(&head2,&tail2,op2)==e_failure)
    {
        printf("Failed to create list for operand 2\n");
        return e_failure;
    }
    //addtion operation
    if(argv[2][0]=='+')
    {
        printf("Result : ");
        if(sign1==sign2)
        {
            addition(tail1,tail2,&head_r,&tail_r);
            if(sign1==-1)
            {
                printf("-");
            }
        }else
        {
            if(compare_operand(head1,head2)>=0)
            {
                subtraction(tail1,tail2,&head_r,&tail_r);
                 if(sign1==-1)
                {
                    printf("-");
                }
            }
            else 
            {
                subtraction(tail2,tail1,&head_r,&tail_r);
                 if(sign2==-1)
                {
                    printf("-");
                }
            }
        }
        remove_zero(&head_r,&tail_r);
        print_list(head_r);
    }
    //subtraction operation
    else if(argv[2][0]=='-')
    {
        printf("Result : ");
        if(sign1!=sign2)
        {
            addition(tail1,tail2,&head_r,&tail_r);
            if(sign1==-1)
            {
                printf("-");
            }
        }
        else 
        {
            if(compare_operand(head1,head2)>=0)
            {
                subtraction(tail1,tail2,&head_r,&tail_r);
                if(sign1==-1)
                {
                    printf("-");
                }
            }
            else 
            {
                subtraction(tail2,tail1,&head_r,&tail_r);
                if(sign2==-1)
                {
                    printf("-");
                }
            }
        }
        remove_zero(&head_r,&tail_r);
        print_list(head_r);
    }
    //division operation
    else if(argv[2][0]=='/')
    {
        printf("Result : ");
        division(&tail1,&head1,&tail2,&head2,&head_r,&tail_r);
        if(!(head_r->data == 0 && head_r->next == NULL))
        {
            if(sign1*sign2<0)
            {
                printf("-");
            }
        }
        print_list(head_r);

    }
    //multipication operation
    else if(argv[2][0]=='X' || argv[2][0]=='x')
    {
        printf("Result : ");
        multiplication(tail1,tail2,&head_r,&tail_r);
        if(sign1*sign2<0)
        {
            printf("-");
        }
        print_list(head_r);
    }
     return e_success;
}