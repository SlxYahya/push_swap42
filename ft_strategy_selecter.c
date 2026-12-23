/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strategy_selecter.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:25:31 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/23 11:14:33 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_strategy_selecter(char **av, t_bench *bench, int *i)
{
	ft_set_bench(av, bench, i);
	if (ft_strncmp(av[*i], "--simple", 12) == 0)
	{
		*i += 1;
		(bench)->stg = "Simple / O(n^2)";
	}
	else if (ft_strncmp(av[*i], "--medium", 12) == 0)
	{
		*i += 1;
		(bench)->stg = "Medium / O(n√n)";
	}
	else if (ft_strncmp(av[*i], "--complex", 12) == 0)
	{
		*i += 1;
		(bench)->stg = "Complex / O(nlogn)";
	}
	else if (ft_strncmp(av[*i], "--adaptive", 12) == 0)
	{
		*i += 1;
		(bench)->stg = "Adaptive";
	}
	else
		(bench)->stg = "Adaptive";
	if (bench->bench_flag == -1)
		ft_set_bench(av, bench, i);
}

void	ft_set_algo(t_list **a, t_list **b, t_bench *bench)
{
	if (ft_strncmp(bench->stg, "S", 1) == 0)
	{
		ft_simple_sort(a, b, bench);
	}
	else if (ft_strncmp(bench->stg, "M", 1) == 0)
	{
		ft_medium_sort(a, b, bench);
	}
	else if (ft_strncmp(bench->stg, "C", 1) == 0)
	{
		ft_complex_sort(a, b, bench);
	}
	else
	{
		ft_adaptive_sort(a, b, bench);
	}
	ft_print_bench(bench);
}
