/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:37:25 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/09 14:48:27 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int ft_max_to_top(t_list **b)
{
	t_list	*cur;
    t_list  *max;

    if (!b || !*b)
        return (-1);
    ft_set_index(b);
	cur = *b;
    max =cur;
    while (cur)
    {
        if (cur->rank > max->rank)
        {
            max = cur;
        }
        cur = cur->next;
    }
    ft_lstfree(&cur);
    
    return(max->index);
}
int ft_cal_chunksize(t_list *a)
{
    int chunk_size;
    int size;
    int i;

    i = 1;
    size = ft_lstsize(a);
    if (size <= 0)
        return(0);
    while (i <= size / i)
        i++;
    chunk_size = i - 1;
    return(chunk_size);
}
void    ft_medop(t_list **a,t_list **b,int min_rank, int max_rank)
{
    int size;
    int rank;
    int middle;

    middle = (max_rank + min_rank) / 2;
    size = ft_lstsize(*a);
    while (size > 0 && *a)
    {
        if ((*a)->rank >= min_rank && (*a)->rank <= max_rank)
        {
            rank = (*a)->rank;
            ft_pb(a,b);
            if (rank <= middle)
            {
                ft_rb(b);
            }
        }
        else
            ft_ra(a);
        size--;
    }
}
void    ft_bring_to_top(t_list **b)
{
    int count;
    int size;
    int index;

    count = 0;
    index = ft_max_to_top(b);
    size = ft_lstsize(*b);
    if (index <= size / 2)
    {
        while (count < index)
        {
            ft_rb(b);
            count++;
        }
    }
    else
    {
        while (count < size - index)
        {
            ft_rrb(b);
            count++;
        }
    }
}


void    ft_medium_sort(t_list **a, t_list **b)
{
    int size;
    int chunk_size;
    int min_rank;
    int max_rank;

    size = ft_lstsize(*a);
    chunk_size = ft_cal_chunksize(*a);
    min_rank = 0;
    while(min_rank < size)
    {
        max_rank = chunk_size +  min_rank - 1;
        if (max_rank >= size)
        {
            max_rank = size - 1;
        }
        ft_medop(a, b, min_rank, max_rank);
        min_rank += chunk_size;
    }

        while (*b)
        {
            ft_bring_to_top(b);
            ft_pa(a,b);
        }
}
