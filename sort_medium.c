/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:50:31 by adalalah          #+#    #+#             */
/*   Updated: 2026/12/06 14:16:19 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_to_b(t_stack *a, t_stack *b, t_bench *bench)
{
	int	range;
	int	limit;
	int	pushed;
	int	pos;

	range = get_range(a->size);
	limit = a->size - 3;
	pushed = 0;
	while (a->size > 3)
	{
		pos = find_chunk_pos(a, pushed + range, limit);
		rotate_a(a, pos, bench);
		pb(a, b, bench);
		if (b->top->index < pushed)
			rb_or_rr(a, b, bench,
				find_chunk_pos(a, pushed + range + 1, limit));
		pushed++;
	}
}

static void	push_back_to_a(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pos;

	while (b->size > 0)
	{
		pos = find_max_pos(b);
		if (pos > b->size / 2)
			pos = pos - b->size;
		rotate_b(b, pos, bench);
		pa(a, b, bench);
	}
}

void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size < 2 || is_sorted(a))
		return ;
	if (a->size == 2)
		sa(a, bench, 1);
	else if (a->size == 3)
		sort_three(a, bench);
	else if (a->size <= 5)
		sort_small(a, b, bench);
	else
	{
		push_to_b(a, b, bench);
		sort_three(a, bench);
		push_back_to_a(a, b, bench);
	}
}
