/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghic <amine.merghich@student.42.be>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:10:27 by amerghic          #+#    #+#             */
/*   Updated: 2026/12/22 18:13:33 by amerghic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = 0;
	node->prev = node;
	node->next = node;
	return (node);
}

void	push_front(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		node->next = s->head;
		node->prev = s->head->prev;
		s->head->prev->next = node;
		s->head->prev = node;
	}
	s->head = node;
	s->size++;
}

t_node	*pop_front(t_stack *s)
{
	t_node	*node;

	if (s->size == 0)
		return (NULL);
	node = s->head;
	node->prev->next = node->next;
	node->next->prev = node->prev;
	s->head = node->next;
	s->size--;
	if (s->size == 0)
		s->head = NULL;
	node->next = node;
	node->prev = node;
	return (node);
}

void	free_stack(t_stack *s)
{
	while (s->size > 0)
		free(pop_front(s));
}
