#include "push_swap.h"

int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

int	read_int(const char **s, int *out)
{
	long	n;
	int		sign;

	n = 0;
	sign = 1;
	if (**s == '-' || **s == '+')
	{
		if (**s == '-')
			sign = -1;
		(*s)++;
	}
	if (**s < '0' || **s > '9')
		return (0);
	while (**s >= '0' && **s <= '9')
	{
		n = n * 10 + (**s - '0');
		if (n * sign > INT_MAX || n * sign < INT_MIN)
			return (0);
		(*s)++;
	}
	if (**s && !is_space(**s))
		return (0);
	*out = (int)(n * sign);
	return (1);
}

int	has_value(t_stack *a, int value)
{
	t_node	*node;
	int		i;

	node = a->head;
	i = 0;
	while (i < a->size)
	{
		if (node->value == value)
			return (1);
		node = node->next;
		i++;
	}
	return (0);
}