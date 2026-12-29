#include "push_swap.h"

void	pa(t_stack *a, t_stack *b)
{
	if (b->size == 0)
		return ;
	push_front(a, pop_front(b));
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	if (a->size == 0)
		return ;
	push_front(b, pop_front(a));
	write(1, "pb\n", 3);
}