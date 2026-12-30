#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "42Libft/libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*pre;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

/* stack.c */
t_node	*add_node(int value);
void	add_front(t_stack *s, t_node *new);
void	add_back(t_stack *s, t_node *new);
void	free_stack(t_stack *s);

/* parsing.c */
int		if_dup(t_stack *tmp, int value);
long	ft_atol(const char *nptr);
void	error_output(t_stack *a);
void	parse_args(t_stack *a, int argc, char **argv);

/* sorting_s.c (Swap) */
void	swap_(t_stack *lst);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

/* sorting_p.c (Push) */
void	pa(t_stack *lst_a, t_stack *lst_b);
void	pb(t_stack *lst_a, t_stack *lst_b);

/* rotate.c */
void	rotate(t_stack *lst);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);

/* reverse_rotate.c */
void	reverse_rotate(t_stack *lst);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* disoreder.c */
double	compute_disorder(t_stack *a);

/* simple.c */
void	selection_sort(t_stack *a, t_stack *b);
void	move_min_to_top(t_stack *a, int pos);
int		find_min_pos(t_stack *a);


#endif
