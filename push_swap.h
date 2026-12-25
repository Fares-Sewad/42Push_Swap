#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "42Libft/libft.h"


typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*pre;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

/* Stack */
t_node	*add_node(int value);
void	add_front(t_stack *s, t_node *new);
void	add_back(t_stack *s, t_node *new);
void	free_stack(t_stack *s);

/* Parsing */
int		if_dup(t_stack *tmp, int value);
long	ft_atol(const char *nptr);
void	parse_args(t_stack *a, int argc, char **argv);

/*Sorting*/
void	swap_(t_stack *lst);
void	sa(t_stack *a);
void	sb(t_stack *a);
void	ss(t_stack *a, t_stack *b);

#endif
