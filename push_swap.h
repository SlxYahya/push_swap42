/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohoussa <mohoussa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 13:16:22 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/14 13:56:54 by mohoussa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
#include <stdio.h>
typedef struct s_list
{
	int				value;
	int				index;
	int				rank;
	struct s_list	*prev;
	struct s_list	*next;
}					t_list;
void			ft_set_index(t_list **a);
void			ft_set_rank(t_list **a);
void   			ft_medop(t_list **a,t_list **b,int min_rank, int max_rank);
int				ft_valid_atoi(char *str, int *num);
int				main(int argc, char **argv);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
int				ft_strategy_selecter(char *av, int *i);
int				ft_sqrt(int n);
int 			ft_find_min(t_list *a);
int				ft_find_max(t_list *a);
int				ft_is_listed(t_list *a);
unsigned int	ft_lstsize(t_list *lst);
char			**ft_split(char const *s, char c);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstfree(t_list **lst);
void    		ft_swap(t_list   **lst);
void    		ft_push(t_list **src, t_list **dst);
void			ft_rotate(t_list **lst);
void    		ft_reverse_rotate(t_list **lst);
void			ft_sa(t_list **a);
void			ft_sb(t_list **b);
void			ft_ss(t_list **a, t_list **b);
void			ft_pa(t_list **a, t_list **b);
void			ft_pb(t_list **a, t_list **b);
void			ft_ra(t_list **a);
void			ft_rb(t_list **b);
void			ft_rr(t_list **a, t_list **b);
void			ft_rra(t_list **a);
void			ft_rrb(t_list **b);
void			ft_rrr(t_list **a, t_list **b);
void			ft_simple_sort(t_list **a, t_list **b);
void			ft_adaptive_sort(t_list **a, t_list **b);
void			ft_complex_sort(t_list **a, t_list **b);
void			ft_medium_sort(t_list **a, t_list **b);
void			ft_set_algo(t_list **a, t_list **b, int stg_flag);
float			ft_disorder(t_list *a);
t_list			*ft_lstnew(int value);
t_list			*ft_lst_last(t_list *lst);
void	ft_lstadd_front(t_list **lst, t_list *new);
#endif
