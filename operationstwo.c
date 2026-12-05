/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operationstwo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:42:38 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/19 19:17:50 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	t_node	*node;

	if (!a || a->size == 0)
		return ;
	node = a->top;
	a->top = node->next;
	if (a->top)
		a->top->prev = NULL;
	else
		a->bottom = NULL;
	a->size--;
	node->prev = NULL;
	node->next = b->top;
	if (b->top)
		b->top->prev = node;
	else
		b->bottom = node;
	b->top = node;
	b->size++;
	write(1, "pb\n", 3);
	if (bench)
		bench->pb++;
}

void	ra(t_stack *a, t_bench *bench, int print)
{
	t_node	*first;

	if (!a || a->size < 2)
		return ;
	first = a->top;
	a->top = first->next;
	a->top->prev = NULL;
	first->next = NULL;
	first->prev = a->bottom;
	a->bottom->next = first;
	a->bottom = first;
	if (print)
	{
		write(1, "ra\n", 3);
		if (bench)
			bench->ra++;
	}
}

void	rb(t_stack *b, t_bench *bench, int print)
{
	t_node	*first;

	if (!b || b->size < 2)
		return ;
	first = b->top;
	b->top = first->next;
	b->top->prev = NULL;
	first->next = NULL;
	first->prev = b->bottom;
	b->bottom->next = first;
	b->bottom = first;
	if (print)
	{
		write(1, "rb\n", 3);
		if (bench)
			bench->rb++;
	}
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	ra(a, bench, 0);
	rb(b, bench, 0);
	write(1, "rr\n", 3);
	if (bench)
		bench->rr++;
}
