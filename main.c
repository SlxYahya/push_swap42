#include "push_swap.h"

static int ft_dupcheck(t_list *lst)
{
    t_list  *curr;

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

static t_list  *ft_get_args(int argc, char **argv, t_list **a, int i)
{
    int j;
    int num;
    char **arr;
    t_list *temp;

    while (i < argc)
    {
        arr = ft_split(argv[i], ' ');
        j = 0;
        while (arr[j] != NULL)
        {
            if (ft_valid_atoi(arr[j++], &num) == -1)
                return (NULL);
            temp = ft_lstnew(num);
            if (temp == NULL)
                return (NULL);
            ft_lstadd_back(a, temp);
        }
        if (arr[j] == NULL && j == 0)
            return (NULL);
        i++;
    }
    if (ft_dupcheck(*a) != 0)
        return(NULL);
    return (*a);
}

int main(int argc, char **argv)
{
    int stg_flag;
    int i;
    t_list  *a;
    t_list  *b;

    a = NULL;
    b = NULL;
    i = 1;
    if (argc <= 1)
        return (0);
    stg_flag = ft_strategy_selecter(argv[i], &i);
    if (ft_get_args(argc, argv, &a, i) == NULL)
    {
        write(2, "Error\n", 6);
        ft_lstfree(&a);
        return (-1);
    }
    ft_set_rank(&a);
    ft_set_algo(&a, &b, stg_flag);
    ft_lstfree(&a);
    ft_lstfree(&b);
    return (0);
}