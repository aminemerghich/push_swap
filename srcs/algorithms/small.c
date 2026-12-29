#include "push_swap.h"

static void	sort_three(t_stack *a)
{
	int	first;
	int	second;
	int	last;

	first = a->head->rank;
	second = a->head->next->rank;
	last = a->head->prev->rank;
	if (first > second && first > last)
		ra(a);
	else if (second > first && second > last)
		rra(a);
	if (a->head->rank > a->head->next->rank)
		sa(a);
}

static int	min_position(t_stack *a)
{
	t_node	*node;
	int		min;
	int		position;
	int		i;

	node = a->head;
	min = node->rank;
	position = 0;
	i = 0;
	while (i < a->size)
	{
		if (node->rank < min)
		{
			min = node->rank;
			position = i;
		}
		node = node->next;
		i++;
	}
	return (position);
}

static void	push_min(t_stack *a, t_stack *b)
{
	int	position;
	int	moves;

	position = min_position(a);
	if (position <= a->size / 2)
	{
		while (position-- > 0)
			ra(a);
	}
	else
	{
		moves = a->size - position;
		while (moves-- > 0)
			rra(a);
	}
	pb(a, b);
}

void	sort_small(t_stack *a, t_stack *b)
{
	while (a->size > 3)
		push_min(a, b);
	if (a->size == 3)
		sort_three(a);
	else if (a->size == 2 && a->head->rank > a->head->next->rank)
		sa(a);
	while (b->size > 0)
		pa(a, b);
}