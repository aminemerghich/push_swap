/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghic <amine.merghich@student.42.be>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:06:38 by amerghic          #+#    #+#             */
/*   Updated: 2026/12/22 18:06:46 by amerghic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

t_node	*new_node(int value);
void	push_front(t_stack *s, t_node *node);
t_node	*pop_front(t_stack *s);
void	free_stack(t_stack *s);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
int		is_space(char c);
int		read_int(const char **s, int *out);
int		has_value(t_stack *a, int value);
int		parse_args(t_stack *a, int argc, char **argv);
void	assign_ranks(t_stack *a);
double	compute_disorder(t_stack *a);
void	sort_small(t_stack *a, t_stack *b);
void	push_min(t_stack *a, t_stack *b);
void	sort_simple(t_stack *a, t_stack *b);
void	sort_medium(t_stack *a, t_stack *b);

#endif
