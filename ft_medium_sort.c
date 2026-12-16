/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:37:25 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 14:26:37 by yasaber          ###   ########.fr       */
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

void    ft_medop(t_list **a,t_list **b, t_bench *bench, t_rank *rank)
{
    int size;
    int ranks;
    int middle;

    middle = ((rank)->max_rank + (rank)->min_rank) / 2;
    size = ft_lstsize(*a);
    while (size > 0 && *a)
    {
        if ((*a)->rank >= (rank)->min_rank && (*a)->rank <= (rank)->max_rank)
        {
            ranks = (*a)->rank;
            ft_pb(a, b, bench);
            if (ranks <= middle)
            {
                ft_rb(b, bench);
            }
        }
        else
            ft_ra(a, bench);
        size--;
    }
}
void    ft_bring_to_top(t_list **b, t_bench *bench)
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
            ft_rb(b, bench);
            count++;
        }
    }
    else
    {
        while (count < size - index)
        {
            ft_rrb(b, bench);
            count++;
        }
    }
}


void    ft_medium_sort(t_list **a, t_list **b, t_bench *bench)
{
    t_rank rank;
    int size;
    int chunk_size;

    size = ft_lstsize(*a);
    ft_disorder(*a, bench);
    chunk_size = ft_cal_chunksize(*a);
    rank.min_rank = 0;
    while(rank.min_rank < size && ft_is_listed(*a) == 0)
    {
        rank.max_rank = chunk_size +  rank.min_rank - 1;
        if (rank.max_rank >= size)
        {
            rank.max_rank = size - 1;
        }
        ft_medop(a, b, bench, &rank);
        rank.min_rank += chunk_size;
    }

        while (*b)
        {
            ft_bring_to_top(b, bench);
            ft_pa(a,b, bench);
        }
}
