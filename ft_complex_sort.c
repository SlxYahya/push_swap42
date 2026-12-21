/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:26:52 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/21 17:55:06 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	int	size;

	ft_disorder(*a, bench);
	size = ft_lstsize(*a);
	if (ft_is_listed(*a) == 1)
		return ;
	if (ft_small_sort(a, bench, size) == 0)
		return ;
	ft_sort_process(a, b, bench);
}
