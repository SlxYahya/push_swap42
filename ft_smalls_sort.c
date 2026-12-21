/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_smalls_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 10:56:20 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/21 10:56:48 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_small_medium_sort(t_list **a, t_bench *bench, int size)
{
	if (size <= 3)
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
		return (0);
	}
	return (-1);
}
