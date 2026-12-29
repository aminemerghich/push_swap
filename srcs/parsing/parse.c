#include "push_swap.h"

static int	push_back(t_stack *a, int value)
{
	t_node	*node;

	node = new_node(value);
	if (!node)
		return (0);
	push_front(a, node);
	a->head = a->head->next;
	return (1);
}

static int	parse_string(t_stack *a, const char *s)
{
	int	value;
	int	count;

	count = 0;
	while (*s)
	{
		if (is_space(*s))
			s++;
		else
		{
			if (!read_int(&s, &value) || has_value(a, value))
				return (0);
			if (!push_back(a, value))
				return (0);
			count++;
		}
	}
	return (count > 0);
}

int	parse_args(t_stack *a, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!parse_string(a, argv[i]))
		{
			free_stack(a);
			return (0);
		}
		i++;
	}
	return (1);
}