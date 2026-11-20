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
	int		min_idx;// هاذ بخزن بالاعتماد على القيمه وبكون من 0 -الحجم - 1
	int		min_pos;//بخزن بالاعتاد على موقع العنصر البالستاك وببلش بال0 من فوق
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

void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
	int	min_pos;

	while (a->size > 0)
	{
		min_pos = find_min_pos(a);
		if (min_pos <= a->size / 2)
		{
			while (min_pos-- > 0)
				ra(a, bench, 1);
		}
		else
		{
			while (min_pos++ < a->size)
				rra(a, bench, 1);
		}
		pb(a, b, bench);
	}
	while (b->size > 0)
		pa(a, b, bench);
}