/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid_atoi.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:06:47 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 20:29:00 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_int_calculator(const char *str, int i, int sign, int *num)
{
	long	res;

	res = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			res = res * 10 + (str[i] - '0');
			if (res * sign > INT_MAX || res * sign < INT_MIN)
				return (-1);
			i++;
		}
		else
			return (-1);
	}
	*num = (int)(res * sign);
	return (0);
}

int	ft_valid_atoi(char *str, int *num)
{
	int			i;
	int			k;

	k = 1;
	if (str == NULL)
		return (-1);
	i = 0;
	if (str[i] == '\0')
		return (-1);
	else if (str[i] == '-' || str[i] == '+')
	{
		if (str[i++] == '-')
			k *= -1;
	}
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (-1);
	return (ft_int_calculator(str, i, k, num));
}
