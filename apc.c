#include<stdio.h>
#include<string.h>
#include"types.h"
#include "apc.h"
//Create linked list from input string
Status create_list(Dlist **head, Dlist **tail, char *str)
{
    int i=0;
    //Insert each digit into list
    while(str[i]!='\0')
    {
        if(insert_last(head,tail,str[i]-'0')==e_failure)
        {
            return e_failure;
        }
        i++;
    }
    return e_success;
}
//Compare two operands 
int compare_operand(Dlist *head1,Dlist *head2)
{
    int len1=0,len2=0;
    Dlist *temp1=head1;
    Dlist *temp2=head2;
    //find length of first operand
    while(temp1)
    {
        len1++;
        temp1=temp1->next;
    }
    //find length of second operand
    while(temp2)
    {
        len2++;
        temp2=temp2->next;
    }
    //compare length
    if(len1>len2)
    {
        return 1;
    }
    if(len1<len2)
    {
        return -1;
    }
    while(head1 && head2)
    {
        if(head1->data>head2->data)
        {
            return 1;
        }
        else if(head1->data<head2->data)
        {
            return -1;
        }
        head1=head1->next;
        head2=head2->next;
    }
    return 0;
}
//display linked list
void print_list(Dlist *head)
{
    while(head)
    {
        printf("%d", head->data);
        head = head->next;
    }
    printf("\n");
}