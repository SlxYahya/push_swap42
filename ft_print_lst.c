#include "push_swap.h"
#include <stdio.h>

void print_lst(t_list *lst)
{
    t_list  *curr;

    curr = lst;
    while (curr)
    {
        printf("%d->", curr->value);
        curr = curr->next;
    }
}