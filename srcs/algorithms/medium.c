#include "push_swap.h"

static int	int_sqrt(int n)
{
	int	root;

	root = 1;
	while ((root + 1) <= n / (root + 1))
		root++;
	return (root);
}

static int	rank_position(t_stack *s, int rank)
{
	t_node	*node;
	int		i;

	node = s->head;
	i = 0;
	while (node->rank != rank)
	{
		node = node->next;
		i++;
	}
	return (i);
}

static void	push_max(t_stack *a, t_stack *b)
{
	int	position;
	int	moves;

	position = rank_position(b, b->size - 1);
	if (position <= b->size / 2)
	{
		while (position-- > 0)
			rb(b);
	}
	else
	{
		moves = b->size - position;
		while (moves-- > 0)
			rrb(b);
	}
	pa(a, b);
}

void	sort_medium(t_stack *a, t_stack *b)
{
	int	chunk;
	int	limit;

	chunk = int_sqrt(a->size);
	limit = chunk;
	while (a->size > 0)
	{
		if (a->head->rank < limit)
		{
			pb(a, b);
			if (b->size == limit)
				limit += chunk;
		}
		else
			ra(a);
	}
	while (b->size > 0)
		push_max(a, b);
}