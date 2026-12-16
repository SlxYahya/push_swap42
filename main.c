/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:29:10 by mohoussa          #+#    #+#             */
/*   Updated: 2026/12/16 20:34:03 by mohoussa         ###   ########.fr       */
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

char	**ft_free_splt(int i, char **str)
{
	while (i > 0)
		free(str[--i]);
	free(str);
	return (NULL);
}

static t_list	*ft_get_args(int argc, char **argv, t_list **a, int i)
{
	int		j;
	int		num;
	char	**arr;
	t_list	*temp;

	while (i < argc)
	{
		arr = ft_split(argv[i++], ' ');
		j = 0;
		while (arr[j] != NULL)
		{
			if (ft_valid_atoi(arr[j++], &num) == -1)
			{
				ft_free_splt(j, arr);
				return (NULL);
			}
			temp = ft_lstnew(num);
			if (temp == NULL)
				return (NULL);
			ft_lstadd_back(a, temp);
		}
		if (arr[j] == NULL && j == 0)
		{
			ft_free_splt(j, arr);
			return (NULL);
		}
		ft_free_splt(j, arr);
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
	ft_set_bench(argv[i], &bench, &i);
	ft_strategy_selecter(argv[i], &bench, &i);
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
