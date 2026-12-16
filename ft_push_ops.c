/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:56:38 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/16 20:59:46 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_list **a, t_list **b, t_bench *bench)
{
	ft_push(b, a);
	(bench)->pa += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "pa\n", 3);
}

void	ft_pb(t_list **a, t_list **b, t_bench *bench)
{
	ft_push(a, b);
	(bench)->pb += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "pb\n", 3);
}

void	ft_rrr(t_list **a, t_list **b, t_bench *bench)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	(bench)->rrr += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rrr\n", 4);
}
