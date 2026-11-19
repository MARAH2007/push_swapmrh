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

void	ra(t_stack	*stack_a)
{
	t_node	*tosave;

	if (!stack_a)
		return ;
	tosave = stack_a->top;
	stack_a->top = stack_a->top->next;
	stack_a->top->prev = NULL;
	stack_a->bottom->next = tosave;
	tosave->prev = stack_a->bottom;
	stack->bottom = tosave;
	tosave->next = NULL;

}

void	rb(t_stack	*stack_b)
{
	t_node	*tosave;

	if (!stack_b)
		return ;
	tosave = stack_b->top;
	stack_b->top = stack_b->top->next;
	stack_b->top->prev = NULL;
	stack_b->bottom->next = tosave;
	tosave->prev = stack_b->bottom;
	stack_b->bottom = tosave;
	tosave->next = NULL;

}

void	rr(t_stack *stack_a ,t_stack *stack_b)
{
	ra(stack_a);
	rb(stack_b);
}

void	rra(t_stack *stack_a)
{
	t_node	*tosave;
	if (!stack_a)
		return ;
	tosave = stack_a->bottom;
	stack_a->bottom = stack_a->bottom->prev;
	stack_a->bottom->next = NULL;
	stack_a->top->prev = tosave;
	tosave->next = stack_a->top;
	stack_a->top = tosave;
}

void	rrb(t_stack *stack_b)
{
	t_node 	*tosave;
	if (!stack_b)
		return ;
	tosave = stack_b->bottom;
	stack_b->bottom = stack_b->bottom->prev;
	stack_b->bottom->next = NULL;
	stack_b->top->prev = tosave;
	tosave->next = stack_b->top;
	stack_b->top = tosave;
}
