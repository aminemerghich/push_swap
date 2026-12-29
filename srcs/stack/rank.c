#include "push_swap.h"

void	assign_ranks(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		i;
	int		j;

	node = a->head;
	i = 0;
	while (i < a->size)
	{
		node->rank = 0;
		other = a->head;
		j = 0;
		while (j < a->size)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
			j++;
		}
		node = node->next;
		i++;
	}
}#include "push_swap.h"

void	assign_ranks(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		i;
	int		j;

	node = a->head;
	i = 0;
	while (i < a->size)
	{
		node->rank = 0;
		other = a->head;
		j = 0;
		while (j < a->size)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
			j++;
		}
		node = node->next;
		i++;
	}
}#include "push_swap.h"

void	assign_ranks(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		i;
	int		j;

	node = a->head;
	i = 0;
	while (i < a->size)
	{
		node->rank = 0;
		other = a->head;
		j = 0;
		while (j < a->size)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
			j++;
		}
		node = node->next;
		i++;
	}
}#include "push_swap.h"

void	assign_ranks(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		i;
	int		j;

	node = a->head;
	i = 0;
	while (i < a->size)
	{
		node->rank = 0;
		other = a->head;
		j = 0;
		while (j < a->size)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
			j++;
		}
		node = node->next;
		i++;
	}
}