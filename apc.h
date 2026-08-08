#ifndef CALC_H
#define CALC_H

#include<stdio.h>
#include"types.h"

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}Dlist;

// Validate the operand
Status validate_operand(char *str);

// Get sign of the operand
int get_sign(char **str);

// Insert node at beginning
Status insert_first(Dlist **head, Dlist ** tail,int data);

// Insert node at end
Status insert_last(Dlist **head, Dlist ** tail,int data);

// Delete complete list
Status delete_list(Dlist **head,Dlist ** tail);

// Create list from string operand
Status create_list(Dlist **head, Dlist **tail, char *str);

// Add two operands
Status addition(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r);

// Compare two operands
int compare_operand(Dlist *head1,Dlist *head2);
 
// Subtract two operands
Status subtraction(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r);

// Divide two operands
Status division(Dlist **tail1, Dlist **head1,Dlist **tail2,Dlist **head2,Dlist **head_r,Dlist **tail_r);

// Multiply two operands
Status multiplication(Dlist *tail1,Dlist *tail2,Dlist **head_r,Dlist **tail_r);

// Remove leading zeros
void remove_zero(Dlist ** head,Dlist **tail);

// Print the list
void print_list(Dlist *head);




#endif