/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_bench.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:58:05 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/23 10:48:00 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_bench(char **av, t_bench *bench, int *i)
{
	if (ft_strncmp(av[*i], "--bench", 8) == 0)
	{
		*i += 1;
		bench->bench_flag = 1;
	}
	else
	{
		bench->bench_flag = -1;
	}
	bench->dis = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->total = 0;
}

void	ft_swap_ops(t_bench *bench)
{
	write(2, "[bench] strategy:  ", 19);
	write(2, bench->stg, ft_strlen(bench->stg));
	write(2, "\n", 1);
	write(2, "[bench] total_ops:  ", 20);
	ft_putnbr_fd(bench->total, 2);
	write(2, "\n", 1);
	write(2, "[bench] sa:  ", 13);
	ft_putnbr_fd(bench->sa, 2);
	write(2, "  sb:  ", 7);
	ft_putnbr_fd(bench->sb, 2);
	write(2, "  ss:  ", 7);
	ft_putnbr_fd(bench->ss, 2);
	write(2, "  pa:  ", 7);
	ft_putnbr_fd(bench->pa, 2);
	write(2, "  pb:  ", 7);
	ft_putnbr_fd(bench->pb, 2);
	write(2, "\n", 1);
}

void	ft_rotate_ops(t_bench *bench)
{
	write(2, "[bench] ra:  ", 13);
	ft_putnbr_fd(bench->ra, 2);
	write(2, "  rb:  ", 7);
	ft_putnbr_fd(bench->rb, 2);
	write(2, "  rr:  ", 7);
	ft_putnbr_fd(bench->rr, 2);
	write(2, "  rra:  ", 8);
	ft_putnbr_fd(bench->rra, 2);
	write(2, "  rrb:  ", 8);
	ft_putnbr_fd(bench->rrb, 2);
	write(2, "  rrr:  ", 8);
	ft_putnbr_fd(bench->rrr, 2);
	write(2, "\n", 1);
}

void	ft_print_bench(t_bench *bench)
{
	int		disorder;
	char	c;

	if (bench->bench_flag == 1)
	{
		write(2, "[bench] disorder:  ", 19);
		disorder = bench->dis;
		if (disorder == 1)
			write(2, "100.00%\n", 8);
		else
		{
			disorder = bench->dis * 100;
			ft_putnbr_fd(disorder, 2);
			write(2, ".", 1);
			disorder = bench->dis * 1000;
			c = disorder % 10 + '0';
			write(2, &c, 1);
			disorder = bench->dis * 10000;
			c = disorder % 10 + '0';
			write(2, &c, 1);
			write(2, "%\n", 2);
		}
		ft_swap_ops(bench);
		ft_rotate_ops(bench);
	}
}
