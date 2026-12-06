/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:07:55 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/06 14:16:46 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_range(int n)
{
	int	r;

	r = 1;
	while (r * r < n)
		r++;
	return (r * 2);
}

int	find_chunk_pos(t_stack *a, int max, int limit)
{
	t_node	*c;
	int		first;
	int		last;
	int		i;

	c = a->top;
	first = -1;
	last = -1;
	i = 0;
	while (c)
	{
		if (c->index <= max && c->index < limit)
		{
			if (first == -1)
				first = i;
			last = i;
		}
		i++;
		c = c->next;
	}
	if (first <= a->size - last)
		return (first);
	return (last - a->size);
}

int	find_max_pos(t_stack *b)
{
	t_node	*c;
	int		max;
	int		pos;
	int		i;

	c = b->top;
	max = c->index;
	pos = 0;
	i = 0;
	while (c)
	{
		if (c->index > max)
		{
			max = c->index;
			pos = i;
		}
		i++;
		c = c->next;
	}
	return (pos);
}

void	rotate_b(t_stack *b, int pos, t_bench *bench)
{
	while (pos > 0)
	{
		rb(b, bench, 1);
		pos--;
	}
	while (pos < 0)
	{
		rrb(b, bench, 1);
		pos++;
	}
}

void	rb_or_rr(t_stack *a, t_stack *b, t_bench *bench, int next)
{
	if (next > 0)
		rr(a, b, bench);
	else
		rb(b, bench, 1);
}
