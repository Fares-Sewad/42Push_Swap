#include "push_swap.h"

int	find_min_pos(t_stack *a)
{
	t_node	*cur;
	int		min;
	int		min_pos;
	int		i;

	cur = a->top;
	min = cur->value;
	min_pos = 0;
	i = 0;
	while (cur)
	{
		if (cur->value < min)
		{
			min = cur->value;
			min_pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (min_pos);
}

void	move_min_to_top(t_stack *a, int pos)
{
	if (pos <= (a->size / 2))
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		while (pos < a->size)
		{
			rra(a);
			pos++;
		}
	}
}

void	selection_sort(t_stack *a, t_stack *b)
{
	int	pos;

	if (!a || !b || a->size < 2)
		return ;
	while (a->size > 0)
	{
		if (compute_disorder(a) == 0.0)
			break ;
		pos = find_min_pos(a);
		move_min_to_top(a, pos);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
