/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:26:52 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/21 18:11:35 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_calbits(int a)
{
	int	maxbits;

	maxbits = 0;
	while (a > 0)
	{
		a >>= 1;
		maxbits++;
	}
	return (maxbits);
}

void	ft_sort_process(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	max_bits;
	int	k;

	k = 0;
	size = ft_lstsize(*a);
	max_bits = ft_calbits(size - 1);
	while (k < max_bits)
	{
		size = ft_lstsize(*a);
		while (size-- > 0)
		{
			if ((((*a)->rank >> k) & 1) == 0)
				ft_pb(a, b, bench);
			else
				ft_ra(a, bench);
		}
		while (*b)
			ft_pa(a, b, bench);
		k++;
	}
}

void	ft_complex_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;

	size = ft_lstsize(*a);
	ft_disorder(*a, bench);
	if (ft_is_listed(*a) == 1)
		return ;
	if (ft_small_sort(a, bench, size) == 0)
		return ;
	ft_sort_process(a, b, bench);
}
