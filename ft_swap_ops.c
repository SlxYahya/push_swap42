/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:54:28 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/16 20:59:28 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_list **a, t_bench *bench)
{
	ft_swap(a);
	(bench)->sa += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "sa\n", 3);
}

void	ft_sb(t_list **b, t_bench *bench)
{
	ft_swap(b);
	(bench)->sb += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "sb\n", 3);
}

void	ft_ss(t_list **a, t_list **b, t_bench *bench)
{
	ft_swap(a);
	ft_swap(b);
	(bench)->ss += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "ss\n", 3);
}
