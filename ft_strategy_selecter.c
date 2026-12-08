#include "push_swap.h"

int    ft_strategy_selecter(char *av, int *i)
{
    if (ft_strncmp(av, "--simple", 8) == 0)
    {
        *i += 1;
        return (1);
    }
    if (ft_strncmp(av, "--medium", 8) == 0)
    {
        *i += 1;
        return (2);
    }
    if (ft_strncmp(av, "--complex", 9) == 0)
    {
        *i += 1;
        return (3);
    }
    if (ft_strncmp(av, "--adaptive", 8) == 0)
    {
        *i += 1;
        return (0);
    }
    else
        return (0);
}

void ft_set_algo(t_list **a, t_list **b, int stg_flag)
{
    if (stg_flag == 1)
    {
        ft_simple_sort(a, b);
    }
    else if (stg_flag == 2)
    {
        ft_medium_sort(a, b);
    }
    else if (stg_flag == 3)
    {
        ft_complex_sort(a, b);
    }
    else 
    {
        ft_adaptive_sort(a, b);
    }
}