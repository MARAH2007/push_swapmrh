/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:32:58 by adalalah          #+#    #+#             */
/*   Updated: 2026/12/02 20:33:04 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_stack *a)
{
	int	max_idx;
	int	max_bits;

	max_idx = a->size - 1;
	max_bits = 0;
	while ((max_idx >> max_bits) > 0)
		max_bits++;
	return (max_bits);
}

void	sort_complex(t_stack *a, t_stack *b, t_bench *bench)
{
	int	max_bits;
	int	bit;
	int	size;
	int	j;

	max_bits = get_max_bits(a);
	bit = 0;
	while (bit < max_bits)
	{
		size = a->size;
		j = 0;
		while (j++ < size)
		{
			if (((a->top->index >> bit) & 1) == 0)
				pb(a, b, bench);
			else
				ra(a, bench, 1);
		}
		while (b->size > 0)
			pa(a, b, bench);
		bit++;
	}
}
