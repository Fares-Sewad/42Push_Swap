#include "push_swap.h"

void    pa(t_stack *lst_a, t_stack *lst_b)
{
    t_node  *node;

    if (!lst_a || !lst_b || !lst_b->top)
        return ;
    node = lst_b->top;
    lst_b->top = node->next;
    if (lst_b->top)
        lst_b->top->pre = NULL;
    else
        lst_b->bottom = NULL;
    node->next = lst_a->top;
    node->pre = NULL;
    if (lst_a->top)
        lst_a->top->pre = node;
    else
        lst_a->bottom = node;
    lst_a->top = node;
    write(1, "pa\n", 3);
}

void    pb(t_stack *lst_a, t_stack *lst_b)
{
    t_node  *node;

    if (!lst_a || !lst_b || !lst_a->top)
        return ;
    node = lst_a->top;
    lst_a->top = node->next;
    if (lst_a->top)
        lst_a->top->pre = NULL;
    else
        lst_a->bottom = NULL;
    node->next = lst_b->top;
    node->pre = NULL;
    if (lst_b->top)
        lst_b->top->pre = node;
    else
        lst_b->bottom = node;
    lst_b->top = node;
    write(1, "pb\n", 3);
}