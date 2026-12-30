/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:00:48 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/23 11:10:10 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_list *lst, t_bench *bench)
{
	unsigned long	mistakes;
	unsigned long	pairs;
	t_list			*curr;

	mistakes = 0;
	pairs = 0;
	if (!lst)
		return (0);
	while (lst->next)
	{
		curr = lst->next;
		while (curr)
		{
			pairs++;
			if (lst->value > curr->value)
				mistakes++;
			curr = curr->next;
		}
		lst = lst->next;
	}
	if (pairs == 0)
		return (0);
	bench->dis = (float)mistakes / (float)pairs;
	return (bench->dis);
}
