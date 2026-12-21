/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:26:52 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 21:23:15 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_small_size_sort(t_list **a, t_bench *bench)
{
	int	size;

	size = ft_lstsize(*a);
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
}

void	ft_sort_process(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	max_bits;
	int	k;

	k = 0;
	max_bits = 32;
	size = ft_lstsize(*a);
	while (k < max_bits)
	{
		while (size-- > 0)
		{
			if ((((*a)->rank >> k) & 1) == 0)
				ft_pb(a, b, bench);
			else
				ft_ra(a, bench);
		}
		while (*b)
			ft_pa(a, b, bench);
		if (ft_is_listed(*a) == 1)
			break ;
		k++;
		size = ft_lstsize(*a);
	}
}

void	ft_complex_sort(t_list **a, t_list **b, t_bench *bench)
{
	ft_disorder(*a, bench);
	if (ft_is_listed(*a) == 1)
		return ;
	ft_small_size_sort(a, bench);
	ft_sort_process(a, b, bench);
}
