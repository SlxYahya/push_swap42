#include "push_swap.h"

void    ft_complex_sort(t_list **a, t_list **b)
{
    int size;
    int max_bits;
    int k;

    k = 0;
    max_bits = 32;
    size = ft_lstsize(*a);
    if (ft_is_listed(*a) == 1)
        return ;
    if (size == 3)
    {
        while (ft_is_listed(*a) == 0)
        {
            if (ft_find_max(*a) == 0)
                ft_ra(a);
            else if (ft_find_min(*a) == 1)
                ft_sa(a);
            else
                ft_rra(a);
        }
        return ;
    }
    ft_set_rank(a);
    while (k < max_bits)
    {
        while (size > 0)
        {
            if ((((*a)->rank >> k) & 1) == 0)
                ft_pb(a, b);
            else
                ft_ra(a);
            size--;
        }
        while (*b)
            ft_pa(a, b);
        if (ft_is_listed(*a) == 1)
            break;
        k++;
        size = ft_lstsize(*a);
    }
}