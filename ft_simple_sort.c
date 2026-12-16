/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:02:20 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 20:24:47 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_find_min(t_list *a)
{
	t_list	*curr;
	int		i;
	int		j;

	curr = a->next;
	i = 1;
	j = 0;
	while (curr)
	{
		if (a->value > curr->value)
		{
			j = i;
			a = curr;
		}
		curr = curr->next;
		i++;
	}
	return (j);
}

int	ft_find_max(t_list *a)
{
	t_list	*curr;
	int		i;
	int		j;

	curr = a->next;
	i = 1;
	j = 0;
	while (curr)
	{
		if (a->value < curr->value)
		{
			j = i;
			a = curr;
		}
		curr = curr->next;
		i++;
	}
	return (j);
}

int	ft_is_listed(t_list *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

void	ft_simple_sort(t_list **a, t_list **b, t_bench *bench)
{
	ft_disorder(*a, bench);
	while (*a && ft_is_listed(*a) == 0)
	{
		if (ft_lstsize(*a) <= 3 && ft_find_max(*a) == 0)
			ft_ra(a, bench);
		else if (ft_find_min(*a) == 0)
			ft_pb(a, b, bench);
		else if (ft_find_min(*a) == 1)
			ft_sa(a, bench);
		else
			ft_rra(a, bench);
	}
	while (*b)
		ft_pa(a, b, bench);
}
