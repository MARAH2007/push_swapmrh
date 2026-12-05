/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operationsthree.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:17:58 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/26 19:18:47 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *a, t_bench *bench, int print)
{
	t_node	*last;

	if (!a || a->size < 2)
		return ;
	last = a->bottom;
	a->bottom = last->prev;
	a->bottom->next = NULL;
	last->prev = NULL;
	last->next = a->top;
	a->top->prev = last;
	a->top = last;
	if (print)
	{
		write(1, "rra\n", 4);
		if (bench)
			bench->rra++;
	}
}

void	rrb(t_stack *b, t_bench *bench, int print)
{
	t_node	*last;

	if (!b || b->size < 2)
		return ;
	last = b->bottom;
	b->bottom = last->prev;
	b->bottom->next = NULL;
	last->prev = NULL;
	last->next = b->top;
	b->top->prev = last;
	b->top = last;
	if (print)
	{
		write(1, "rrb\n", 4);
		if (bench)
			bench->rrb++;
	}
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	rra(a, bench, 0);
	rrb(b, bench, 0);
	write(1, "rrr\n", 4);
	if (bench)
		bench->rrr++;
}
