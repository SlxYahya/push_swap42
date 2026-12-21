/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 13:16:22 by yasaber           #+#    #+#             */
/*   Updated: 2026/12/21 11:51:37 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_list
{
	int				value;
	int				index;
	int				rank;
	struct s_list	*prev;
	struct s_list	*next;
}					t_list;

typedef struct s_bench
{
	int		bench_flag;
	char	*stg;
	float	dis;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
}			t_bench;

typedef struct s_rank
{
	int	min_rank;
	int	max_rank;
}	t_rank;

int				ft_valid_atoi(char *str, int *num);
int				main(int argc, char **argv);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
int				ft_sqrt(int n);
int				ft_find_min(t_list *a);
int				ft_find_max(t_list *a);
int				ft_is_listed(t_list *a);
int				ft_small_medium_sort(t_list **a, t_bench *bench, int size);
unsigned int	ft_lstsize(t_list *lst);
char			**ft_split(char const *s, char c);
void			ft_putnbr_fd(int n, int fd);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstfree(t_list **lst);
void			ft_swap(t_list **lst);
void			ft_push(t_list **src, t_list **dst);
void			ft_rotate(t_list **lst);
void			ft_reverse_rotate(t_list **lst);
void			ft_sa(t_list **a, t_bench *bench);
void			ft_sb(t_list **b, t_bench *bench);
void			ft_ss(t_list **a, t_list **b, t_bench *bench);
void			ft_pa(t_list **a, t_list **b, t_bench *bench);
void			ft_pb(t_list **a, t_list **b, t_bench *bench);
void			ft_ra(t_list **a, t_bench *bench);
void			ft_rb(t_list **b, t_bench *bench);
void			ft_rr(t_list **a, t_list **b, t_bench *bench);
void			ft_rra(t_list **a, t_bench *bench);
void			ft_rrb(t_list **b, t_bench *bench);
void			ft_rrr(t_list **a, t_list **b, t_bench *bench);
void			ft_simple_sort(t_list **a, t_list **b, t_bench *bench);
void			ft_adaptive_sort(t_list **a, t_list **b, t_bench *bench);
void			ft_complex_sort(t_list **a, t_list **b, t_bench *bench);
void			ft_medium_sort(t_list **a, t_list **b, t_bench *bench);
void			ft_set_bench(char **av, t_bench *bench, int *i);
void			ft_set_algo(t_list **a, t_list **b, t_bench *bench);
void			ft_strategy_selecter(char **av, t_bench *bench, int *i);
void			ft_set_index(t_list **a);
void			ft_set_rank(t_list **a);
void			ft_print_bench(t_bench *bench);
float			ft_disorder(t_list *a, t_bench *bench);
size_t			ft_strlen(const char *str);
t_list			*ft_lstnew(int value);
t_list			*ft_lst_last(t_list *lst);

#endif
