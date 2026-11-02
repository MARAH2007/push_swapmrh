/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:50:31 by adalalah          #+#    #+#             */
/*   Updated: 2026/11/02 19:18:04 by adalalah         ###   ########.fr       */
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
	{
		i++;
	}
	return (i - 1);
}

void	sort_medium(t_stack *a, t_stack *b)
{
	int	range;
	int	i;

	range = ft_sqrt(a->size);
	i = 0;
	while (a->size > 0)
	{
		if (a->top->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if (a->top->index <= i + range)
		{
			pb (a, b);
			i++;
		}
		else
			ra(a);
	}
	while (b->size > 0)
		pa(a, b);
}
