#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		i;
	int		j;
	double	mistakes;

	if (a->size < 2)
		return (0);
	mistakes = 0;
	node = a->head;
	i = 0;
	while (i < a->size)
	{
		other = node->next;
		j = i + 1;
		while (j < a->size)
		{
			if (node->rank > other->rank)
				mistakes++;
			other = other->next;
			j++;
		}
		node = node->next;
		i++;
	}
	return (mistakes / ((double)a->size * (a->size - 1) / 2));
}