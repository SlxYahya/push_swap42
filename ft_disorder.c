/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:00:48 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/16 16:33:19 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_list *lst, t_bench *bench)
{
	float	mistakes;
	float	pairs;
	t_list	*curr;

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
	bench->dis = mistakes / pairs;
	return (mistakes / pairs);
}
