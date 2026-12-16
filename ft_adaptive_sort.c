#include "push_swap.h"

void    ft_adaptive_sort(t_list **a, t_list **b, t_bench *bench)
{
    float   dis;

    dis = ft_disorder(*a, bench);
    if (dis < 0.2)
    {
        ft_simple_sort(a, b, bench);
        (bench)->stg = "Adaptive / O(n^2)";
    }
    if (dis >= 0.2 && dis <= 0.5)
    {
        ft_medium_sort(a, b, bench);
        (bench)->stg = "Adaptive / O(n√n)";
    }
    if (dis > 0.5)
    {
        ft_complex_sort(a, b, bench);
        (bench)->stg = "Adaptive / O(nlogn)";
    }   
}