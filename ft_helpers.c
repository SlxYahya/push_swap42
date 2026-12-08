#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t		i;

	i = 0;
	if (n == 0)
		return (0);
	if (s1 == NULL || s2 == NULL)
		return (0);
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i == n)
		return (0);
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int ft_sqrt(int n)
{
	int	i;

	i = 1;
	if (n <= 0)
		return (0);
	while (i <= n / i)
		i++;
	return (i - 1);
}

void	ft_set_rank(t_list **a)
{
	t_list *sl;
	t_list	*curr;
	curr = *a;
	int		rank;
	
	while (curr)
	{
		sl = *a;
		rank = 0;
		while (sl)
		{
			if (curr->value > sl->value)
			{
				rank++;
			}
			sl = sl->next;
		}
		curr->rank = rank;
		curr = curr->next;
	}
}