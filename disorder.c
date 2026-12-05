/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:49:46 by adalalah          #+#    #+#             */
/*   Updated: 2026/11/02 14:20:58 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *stack_a)
{
	t_node	*i;
	t_node	*j;
	double	mistakes;
	double	pairs;

	if (!stack_a || stack_a->size < 2)
		return (0.0);
	mistakes = 0;
	pairs = 0;
	i = stack_a->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	return (mistakes / pairs);
}
