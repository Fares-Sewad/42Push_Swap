#include "push_swap.h"

void	reverse_rotate(t_stack *lst)
{
	t_node	*last;

	if (!lst || !lst->top || !lst->bottom || lst->top == lst->bottom)
		return ;
	last = lst->bottom;
	lst->bottom = last->pre;
	lst->bottom->next = NULL;
	last->pre = NULL;
	last->next = lst->top;
	lst->top->pre = last;
	lst->top = last;
}

void	rra(t_stack *a)
{
	if (!a || !a->top || !a->bottom || a->top == a->bottom)
		return ;
	reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (!b || !b->top || !b->bottom || b->top == b->bottom)
		return ;
	reverse_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if ((!a || !a->top || a->top == a->bottom)
		&& (!b || !b->top || b->top == b->bottom))
		return ;
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
}
