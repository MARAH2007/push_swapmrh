/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:52:57 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/26 20:00:01 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	double	hsabdis;

	hsabdis = compute_disorder(a);
	if (hsabdis < 0.2)
		sort_simple(a, b, bench);
	else if (hsabdis >= 0.2 && hsabdis < 0.5)
		sort_medium(a, b, bench);
	else
		radix_sort(a, b);
}
