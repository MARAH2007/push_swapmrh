/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 13:53:33 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/19 18:20:56 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *a, t_bench *bench, int print)
{
	t_node	*first;
	t_node	*second;

	if (!a || a->size < 2)
		return ;
	first = a->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		a->bottom = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	a->top = second;
	if (print)
	{
		write(1, "sa\n", 3);
		if (bench)
			bench->sa++;
	}
}

void	sb(t_stack *b, t_bench *bench, int print)
{
	t_node	*first;
	t_node	*second;

	if (!b || b->size < 2)
		return ;
	first = b->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		b->bottom = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	b->top = second;
	if (print)
	{
		write(1, "sb\n", 3);
		if (bench)
			bench->sb++;
	}
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
{
	sa(a, bench, 0);
	sb(b, bench, 0);
	write(1, "ss\n", 3);
	if (bench)
		bench->ss++;
}

void	pa(t_stack *a, t_stack *b, t_bench *bench)
{
	t_node	*node;

	if (!b || b->size == 0)
		return ;
	node = b->top;
	b->top = node->next;
	if (b->top)
		b->top->prev = NULL;
	else
		b->bottom = NULL;
	b->size--;
	node->prev = NULL;
	node->next = a->top;
	if (a->top)
		a->top->prev = node;
	else
		a->bottom = node;
	a->top = node;
	a->size++;
	write(1, "pa\n", 3);
	if (bench)
		bench->pa++;
}
