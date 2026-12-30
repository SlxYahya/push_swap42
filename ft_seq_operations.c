/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_seq_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:53:28 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 16:57:32 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_list **lst)
{
	t_list	*curr;

	if (!lst || !(*lst) || !((*lst)->next))
		return ;
	curr = *lst;
	*lst = (*lst)->next;
	curr->prev = *lst;
	curr->next = (*lst)->next;
	if ((*lst)->next)
		(*lst)->next->prev = curr;
	(*lst)->next = curr;
	(*lst)->prev = NULL;
}

void	ft_push(t_list **src, t_list **dst)
{
	t_list	*curr;

	if (!(src) ||!(dst) ||!(*src))
		return ;
	curr = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	curr->next = *dst;
	if (*dst)
		(*dst)->prev = curr;
	*dst = curr;
}

void	ft_rotate(t_list **lst)
{
	t_list	*head;
	t_list	*last;

	if (!lst || !(*lst) || !((*lst)->next))
		return ;
	head = *lst;
	*lst = (*lst)->next;
	(*lst)->prev = NULL;
	last = ft_lst_last(*lst);
	last->next = head;
	head->prev = last;
	head->next = NULL;
	last = head;
	head = *lst;
}

void	ft_reverse_rotate(t_list **lst)
{
	t_list	*curr;
	t_list	*last;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	curr = ft_lst_last(*lst);
	last = curr->prev;
	curr->next = *lst;
	(*lst)->prev = curr;
	curr->prev = NULL;
	*lst = curr;
	last->next = NULL;
}
