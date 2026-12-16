/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strategy_selecter.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:25:31 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 20:27:34 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_strategy_selecter(char *av, t_bench *bench, int *i)
{
	if (ft_strncmp(av, "--simple", 8) == 0)
	{
		*i += 1;
		(bench)->stg = "Simple";
	}
	else if (ft_strncmp(av, "--medium", 8) == 0)
	{
		*i += 1;
		(bench)->stg = "Medium";
	}
	else if (ft_strncmp(av, "--complex", 9) == 0)
	{
		*i += 1;
		(bench)->stg = "Complex";
	}
	else if (ft_strncmp(av, "--adaptive", 8) == 0)
	{
		*i += 1;
		(bench)->stg = "Adaptive";
	}
	else
		(bench)->stg = "Adaptive";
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
		ft_adaptive_sort(a, b, bench);
	ft_print_bench(bench);
}
