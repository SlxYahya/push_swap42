/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operations.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:46:29 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 20:59:16 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_list **a, t_bench *bench)
{
	ft_rotate(a);
	(bench)->ra += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "ra\n", 3);
}

void	ft_rb(t_list **b, t_bench *bench)
{
	ft_rotate(b);
	(bench)->rb += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rb\n", 3);
}

void	ft_rr(t_list **a, t_list **b, t_bench *bench)
{
	ft_rotate(a);
	ft_rotate(b);
	(bench)->rr += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rr\n", 3);
}

void	ft_rra(t_list **a, t_bench *bench)
{
	ft_reverse_rotate(a);
	(bench)->rra += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rra\n", 4);
}

void	ft_rrb(t_list **b, t_bench *bench)
{
	ft_reverse_rotate(b);
	(bench)->rrb += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rrb\n", 4);
}
