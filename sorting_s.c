#include "push_swap.h"

void	swap_(t_stack *lst)
{
	t_node	*first;
	t_node	*second;
	t_node	*temp;

	if (!lst || lst->size < 2)
		return ;
	first = lst->top;
	second = first->next;
	temp = second->next;
	second->pre = NULL;
	second->next = first;
	first->pre = second;
	first->next = temp;
	if (temp)
		temp->pre = first;
	else
		lst->bottom = first;
	lst->top = second;
}

void	sa(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	swap_(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	swap_(b);
	write(1, "sb\n", 3);
}void    rb(t_stack *lst)

void	ss(t_stack *a, t_stack *b)
{
	if ((!a || a->size < 2) && (!b || b->size < 2))
		return ;
	swap_(a);
	swap_(b);
	write(1, "ss\n", 3);
}
