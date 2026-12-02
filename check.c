/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:10:13 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/02 19:26:34 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench, int strategy, t_stack *a)
{
	ft_bzero(bench, sizeof(t_bench));
	bench->enabled = 1;
	bench->strategy = strategy;
	bench->disorder = compute_disorder(a);
}

void	run_sort(t_stack *a, t_stack *b,
		t_bench *bench, int strategy)
{
	if (strategy == STRAT_ADAPTIVE)
		sort_adaptive(a, b, bench);
	else if (strategy == STRAT_SIMPLE)
		sort_simple(a, b, bench);
	else if (strategy == STRAT_MEDIUM)
		sort_medium(a, b, bench);
	else if (strategy == STRAT_COMPLEX)
		sort_complex(a, b, bench);
}	
