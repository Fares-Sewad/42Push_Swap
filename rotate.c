#include "push_swap.h"

void	rotate(t_stack *lst)
{
	t_node	*first;

	if (!lst || !lst->top || !lst->top->next)
		return ;
	first = lst->top;
	lst->top = first->next;
	lst->top->pre = NULL;
	lst->bottom->next = first;
	first->pre = lst->bottom;
	first->next = NULL;
	lst->bottom = first;
}

void	ra(t_stack *a)
{
	rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}