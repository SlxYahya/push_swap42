/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operations.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:46:29 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 16:53:14 by mohoussa         ###   ########.fr       */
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

void	ft_rrr(t_list **a, t_list **b, t_bench *bench)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	(bench)->rrr += 1;
	(bench)->total += 1;
	if ((bench)->bench_flag == -1)
		write(1, "rrr\n", 4);
}
