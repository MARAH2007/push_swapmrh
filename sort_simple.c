/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:50:30 by adalalah          #+#    #+#             */
/*   Updated: 2026/11/14 13:16:41 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_stack *stack_a)
{
	t_node	*c;
	int		min_idx;
	int		min_pos;
	int		i;

	if (!stack_a || !stack_a->top)
		return (-1);
	c = stack_a->top;
	min_idx = c->index;
	min_pos = 0;
	i = 0;
	while (c)
	{
		if (c->index < min_idx)
		{
			min_idx = c->index;
			min_pos = i;
		}
		i++;
		c = c->next;
	}
	return (min_pos);
}

void	sort_simple(t_stack *a, t_stack *b)
{
	int	min_pos;

	while (a->size > 0)
	{
		min_pos = find_min_pos(a);
		if (min_pos <= a->size / 2)
		{
			while (min_pos-- > 0)
				ra(a);
		}
		else
		{
			while (min_pos++ < a->size)
				rra(a);
		}
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
