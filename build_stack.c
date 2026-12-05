/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:03:14 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/26 19:16:04 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	build_stack(t_stack *stack, int *numbers, int size)
{
	int		i;
	t_node	*m;

	i = 0;
	while (i < size)
	{
		m = create_node(numbers[i]);
		if (!m)
		{
			free_stack(stack);
			return (0);
		}
		add_back(stack, m);
		i++;
	}
	return (1);
}

int	assign(t_stack *stack)
{
	t_node	*current;
	t_node	*nextnext;
	int		index;

	if (!stack)
		return (1);
	current = stack->top;
	while (current)
	{
		index = 0;
		nextnext = stack->top;
		while (nextnext)
		{
			if (nextnext->value < current->value)
				index++;
			nextnext = nextnext->next;
		}
		current->index = index;
		current = current->next;
	}
	return (0);
}
