/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:29:10 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/21 17:32:57 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_dupcheck(t_list *lst)
{
	t_list	*curr;

	while (lst)
	{
		curr = lst->next;
		while (curr)
		{
			if (curr->value == lst->value)
				return (-1);
			curr = curr->next;
		}
		lst = lst->next;
	}
	return (0);
}

void	ft_free_splt(char **str)
{
	int	j;

	j = 0;
	while (str[j])
	{
		free(str[j]);
		j++;
	}
	free(str);
}

t_list	*ft_assign_args(t_list **a, char **arr, int *j)
{
	t_list	*temp;
	int		num;

	if (!arr)
		return (NULL);
	while (arr[*j] != NULL)
	{
		if (ft_valid_atoi(arr[*j], &num) == -1)
		{
			ft_free_splt(arr);
			return (NULL);
		}
		temp = ft_lstnew(num);
		if (temp == NULL)
			return (NULL);
		ft_lstadd_back(a, temp);
		(*j)++;
	}
	if (arr[0] == NULL)
	{
		ft_free_splt(arr);
		return (NULL);
	}
	return (*a);
}

static t_list	*ft_get_args(int argc, char **argv, t_list **a, int i)
{
	int		j;
	char	**arr;

	while (i < argc)
	{
		arr = ft_split(argv[i++], ' ');
		j = 0;
		if (ft_assign_args(a, arr, &j) == NULL)
			return (NULL);
		if (arr[j] == NULL && j == 0)
		{
			ft_free_splt(arr);
			return (NULL);
		}
		ft_free_splt(arr);
	}
	if (ft_dupcheck(*a) != 0)
		return (NULL);
	return (*a);
}

int	main(int argc, char **argv)
{
	int		i;
	t_list	*a;
	t_list	*b;
	t_bench	bench;

	a = NULL;
	b = NULL;
	i = 1;
	if (argc <= 1)
		return (0);
	ft_strategy_selecter(argv, &bench, &i);
	if (ft_get_args(argc, argv, &a, i) == NULL)
	{
		write(2, "Error\n", 6);
		ft_lstfree(&a);
		return (-1);
	}
	ft_set_rank(&a);
	ft_set_algo(&a, &b, &bench);
	ft_lstfree(&a);
	return (0);
}
