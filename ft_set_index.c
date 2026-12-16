/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_index.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:38:39 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 17:02:09 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_index(t_list **a)
{
	t_list	*curr;
	int		index;

	index = 0;
	curr = *a;
	while (curr)
	{
		curr->index = index;
		index++;
		curr = curr->next;
	}
}
