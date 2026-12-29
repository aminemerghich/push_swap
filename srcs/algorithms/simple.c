#include "push_swap.h"

void	sort_simple(t_stack *a, t_stack *b)
{
	while (a->size > 0)
		push_min(a, b);
	while (b->size > 0)
		pa(a, b);
}