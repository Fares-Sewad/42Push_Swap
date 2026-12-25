#include "push_swap.h"

int if_dup(t_stack *tmp, int value)
{
	t_node  *node;

	if (!tmp)
		return (0);
	node = tmp->top;
	while (node)
	{
		if (node->value == value)
			return (1);
		node = node->next;
	}
	return (0);
}

long	ft_atol(const char *nptr)
{
	int		i;
	long	reval;
	int		nega;

	reval = 0;
	nega = 1;
	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
		nega = -1;
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		reval = (reval * 10) + (nptr[i] - '0');
		if (nega == 1 && reval > INT_MAX)
			return ((long)INT_MAX + 1);
		if (nega == -1 && -reval < INT_MIN)
			return ((long)INT_MIN - 1);
		i++;
	}
	return (reval * nega);
}

static void	error_output(t_stack *a)
{
	free_stack(a);
	write(2, "Error\n", 6);
	exit(1);
}

void	parse_args(t_stack *a, int argc, char **argv)
{
	int		i;
	int		j;
	long	val;

	i = 1;
	while (i < argc)
	{
		j = 0;
		if (argv[i][j] == '-' || argv[i][j] == '+')
			j++;
		if (argv[i][j] == '\0')
			error_output(a);
		while (argv[i][j] != '\0')
		{
			if (!ft_isdigit(argv[i][j++]))
				error_output(a);
		}
		val = ft_atol(argv[i]);
		if (val > INT_MAX || val < INT_MIN || if_dup(a, (int)val))
			error_output(a);
		add_back(a, add_node((int)val));
		i++;
	}
}