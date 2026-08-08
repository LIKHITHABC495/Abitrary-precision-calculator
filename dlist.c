#include<stdio.h>
#include<stdlib.h>
#include"types.h"
#include"apc.h"
//insert node at the beginning of the list
Status insert_first(Dlist **head, Dlist ** tail,int data)
{
     Dlist *new=malloc(sizeof(Dlist));
     //check memory allocation
    if(new==NULL)
    {
        return e_failure;
    }
    new->data=data;
    new->prev=NULL;
    new->next=NULL;
    //insert first node
    if((*head)==NULL)
    {
        (*head)=(*tail)=new;
        
        return e_success;
    }
    //link new node at the beginning
    new->next=(*head);
    (*head)->prev=new;
    (*head)=new;
    return e_success;
}
//Insert a node at the end of list
Status insert_last(Dlist **head, Dlist ** tail,int data)
{
    Dlist *new=malloc(sizeof(Dlist));
    //check memory allocation
    if(new==NULL)
    {
        return e_failure;
    }
    new->data=data;
    new->prev=NULL;
    new->next=NULL;
    //insert first node
    if((*head) == NULL)
    {
        (*head)= (*tail)=new;
        return e_success;
    }
    //link new node at the end
    (*tail)->next=new;
    new->prev=(*tail);
    (*tail)=new;
    return e_success;
}
//Delete all nodes in the list
Status delete_list(Dlist **head,Dlist ** tail)
{
    //check list is empty list
    if((*head)==NULL)
    {
        return e_failure;
    }
    Dlist *temp=(*head);
    //free all nodes
    while(temp->next!=NULL)
    {
        temp=temp->next;
        free(temp->prev);
    }
    free(temp);
    (*head)=(*tail)=NULL;
    return e_success;
}
//remove leading zero from result
void remove_zero(Dlist ** head,Dlist **tail)
{
    while((*head)!=NULL && (*head)->data==0 && (*head)->next!=NULL)
    {
        Dlist *temp=*head;
        *head=(*head)->next;
        (*head)->prev=NULL;
        free(temp);
    }
}
