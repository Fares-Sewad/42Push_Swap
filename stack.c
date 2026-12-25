#include "push_swap.h"

t_node	*add_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	node->pre = NULL;
	return (node);
}

void	add_front(t_stack *s, t_node *new)
{
	if (!s || !new)
		return ;
	new->pre = NULL;
	new->next = s->top;
	if (s->size == 0)
	{
		s->top = new;
		s->bottom = new;
	}
	else
	{
		s->top->pre = new;
		s->top = new;
	}
	s->size++;
}

void	add_back(t_stack *s, t_node *new)
{
	if (!s || !new)
		return ;
	new->next = NULL;
	new->pre = s->bottom;
	if (s->size == 0)
	{
		s->top = new;
		s->bottom = new;
	}
	else
	{
		s->bottom->next = new;
		s->bottom = new;
	}
	s->size++;
}

void	free_stack(t_stack *s)
{
	t_node	*tmp;
	t_node	*current;

	if (!s)
		return ;
	current = s->top; 
	while (current)
	{
		tmp = current->next;
		free(current);
		current = tmp;
	}
	s->top = NULL;
	s->bottom = NULL;
	s->size = 0;
}

/*
int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_node	*tmp;
	int		i;

	if (argc < 2)  
		return (0);
	stack_a.top = NULL;
	stack_a.bottom = NULL;
	stack_a.size = 0;
	i = 1;
	while (i < argc)
	{
		add_back(&stack_a, add_node(atoi(argv[i])));
		i++;
	}
	tmp = stack_a.top;
	while (tmp)
	{
		printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
	free_stack(&stack_a);
	return (0);
}*/
