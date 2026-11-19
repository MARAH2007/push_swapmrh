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

void	sa(t_stack *stack_a)
{
	t_node	*awal;
	t_node	*tane;
	int		talt;
	int		rab3;
	int		tmp4index;

	if ((!stack_a || !stack_a->top) || stack_a->size < 2)
		return;
	talt = stack_a->top->value;
	awal = stack_a->top;
	tane = awal->next;
	rab3 = awal->next->value;
	awal->value = rab3;
	tane->value = talt;
	tmp4index = awal->index;
	awal->index = tane->index;
	tane->index = tmp4index;
	return;
}

void	sb(t_stack *stack_b)
{
	t_node	*awal;
	t_node	*tane;
	int		talt;
	int		rab3;
	int		tmp4index;

	if ((!stack_b || !stack_b->top) || stack_b->size < 2)
		return;
	talt = stack_b->top->value;
	awal = stack_b->top;
	tane = awal->next;
	rab3 = awal->next->value;
	awal->value = rab3;
	tane->value = talt;
	tmp4index = awal->index;
	awal->index = tane->index;
	tane->index = tmp4index;
	return;
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	sa(stack_a);
	sb(stack_b);
	return;
}

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*temp1;
	t_node	*temp2;

	if (!stack_a || !stack_b || !stack_b->top)
		return;
	temp1 = stack_b -> top;
	temp2 = stack_a->top;
	stack_b->top = temp1->next;
	if (stack_b->top)
		stack_b->top->prev = NULL;
	else
		stack_b->bottom = NULL;
	temp1->next = temp2;
	temp1->prev = NULL;
	if (temp2)
		temp2->prev = temp1;
	else
		stack_a->bottom = temp1;
	stack_a->top = temp1;
	stack_a->size++;
	stack_b->size--;
	return;
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*temp1;
	t_node	*temp2;

	if (!stack_b || !stack_a || !stack_a->top)
		return;
	temp1 = stack_a -> top;
	temp2 = stack_b->top;
	stack_a->top = temp1->next;
	if (stack_a->top)
		stack_a->top->prev = NULL;
	else
		stack_a->bottom = NULL;
	temp1->next = temp2;
	temp1->prev = NULL;
	if (temp2)
		temp2->prev = temp1;
	else
		stack_b->bottom = temp1;
	stack_b->top = temp1;
	stack_b->size++;
	stack_a->size--;
	return;
}
