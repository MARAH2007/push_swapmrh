/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:34:42 by adalalah          #+#    #+#             */
/*   Updated: 2026/12/02 20:34:46 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size < 2 || is_sorted(a))
		return ;
	if (a->size == 2)
		sa(a, bench, 1);
	else if (a->size == 3)
		sort_three(a, bench);
	else if (a->size <= 5)
		sort_small(a, b, bench);
	else if (bench->disorder < 0.2)
		sort_simple(a, b, bench);
	else if (bench->disorder < 0.5)
		sort_medium(a, b, bench);
	else
		sort_complex(a, b, bench);
}
