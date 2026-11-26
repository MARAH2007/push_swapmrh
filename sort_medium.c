/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:50:31 by adalalah          #+#    #+#             */
/*   Updated: 2026/11/26 19:20:05 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static int	find_max_pos(t_stack *b)
{
	t_node	*c;
	int		max_idx;
	int		max_pos;
	int		i;

	if (!b || !b->top)
		return (-1);
	c = b->top;
	max_idx = c->index;
	max_pos = 0;
	i = 0;
	while (c)
	{
		if (c->index > max_idx)
		{
			max_idx = c->index;
			max_pos = i;
		}
		i++;
		c = c->next;
	}
	return (max_pos);
}

static void	push_back_to_a(t_stack *a, t_stack *b, t_bench *bench)
{
	int	max_pos;

	while (b->size > 0)
	{
		max_pos = find_max_pos(b);
		if (max_pos <= b->size / 2)
		{
			while (max_pos-- > 0)
				rb(b, bench, 1);
		}
		else
		{
			while (max_pos++ < b->size)
				rrb(b, bench, 1);
		}
		pa(a, b, bench);
	}
}

void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
	int	range;
	int	i;

	range = ft_sqrt(a->size);
	i = 0;
	while (a->size > 0)
	{
		if (a->top->index <= i)
		{
			pb(a, b, bench);
			rb(b, bench, 1);
			i++;
		}
		else if (a->top->index <= i + range)
		{
			pb(a, b, bench);
			i++;
		}
		else
			ra(a, bench, 1);
	}
	push_back_to_a(a, b, bench);
}
