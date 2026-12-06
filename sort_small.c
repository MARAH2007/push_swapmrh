/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:08:14 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/06 14:12:11 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	handle_small(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size == 2)
		sa(a, bench, 1);
	else if (a->size == 3)
		sort_three(a, bench);
	else if (a->size <= 5)
		sort_small(a, b, bench);
	else
		return (0);
	return (1);
}

void	sort_three(t_stack *a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	x = a->top->index;
	y = a->top->next->index;
	z = a->top->next->next->index;
	if (x > y && y < z && x < z)
		sa(a, bench, 1);
	else if (x > y && y > z)
	{
		sa(a, bench, 1);
		rra(a, bench, 1);
	}
	else if (x > y && y < z && x > z)
		ra(a, bench, 1);
	else if (x < y && y > z && x < z)
	{
		sa(a, bench, 1);
		ra(a, bench, 1);
	}
	else if (x < y && y > z && x > z)
		rra(a, bench, 1);
}

static int	find_min_pos(t_stack *a)
{
	t_node	*c;
	int		min;
	int		pos;
	int		i;

	c = a->top;
	min = c->index;
	pos = 0;
	i = 0;
	while (c)
	{
		if (c->index < min)
		{
			min = c->index;
			pos = i;
		}
		i++;
		c = c->next;
	}
	return (pos);
}

void	rotate_a(t_stack *a, int pos, t_bench *bench)
{
	while (pos > 0)
	{
		ra(a, bench, 1);
		pos--;
	}
	while (pos < 0)
	{
		rra(a, bench, 1);
		pos++;
	}
}

void	sort_small(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pos;

	while (a->size > 3)
	{
		pos = find_min_pos(a);
		if (pos > a->size / 2)
			pos = pos - a->size;
		rotate_a(a, pos, bench);
		pb(a, b, bench);
	}
	sort_three(a, bench);
	while (b->size > 0)
		pa(a, b, bench);
}
