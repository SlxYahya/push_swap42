/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:26:52 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 16:32:45 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_complex_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	max_bits;
	int	k;

	k = 0;
	max_bits = 32;
	ft_disorder(*a, bench);
	size = ft_lstsize(*a);
	if (ft_is_listed(*a) == 1)
		return ;
	if (size == 3)
	{
		while (ft_is_listed(*a) == 0)
		{
			if (ft_find_max(*a) == 0)
				ft_ra(a, bench);
			else if (ft_find_min(*a) == 1)
				ft_sa(a, bench);
			else
				ft_rra(a, bench);
		}
		return ;
	}
	while (k < max_bits)
	{
		while (size > 0)
		{
			if ((((*a)->rank >> k) & 1) == 0)
				ft_pb(a, b, bench);
			else
				ft_ra(a, bench);
			size--;
		}
		while (*b)
			ft_pa(a, b, bench);
		if (ft_is_listed(*a) == 1)
			break ;
		k++;
		size = ft_lstsize(*a);
	}
}
