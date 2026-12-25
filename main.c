#include "push_swap.h"
#include <stdio.h>

static void	init_stack(t_stack *s)
{
	s->top = NULL;
	s->bottom = NULL;
	s->size = 0;
}

static void	print_stack(t_stack *s, char name)
{
	t_node	*tmp;

	printf("Stack %c (size %d): ", name, s->size);
	tmp = s->top;
	while (tmp)
	{
		printf("%d ", tmp->value);
		tmp = tmp->next;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	parse_args(&a, argc, argv);
	print_stack(&a, 'A');
	print_stack(&b, 'B');
	free_stack(&a);
	free_stack(&b);
	return (0);
}

