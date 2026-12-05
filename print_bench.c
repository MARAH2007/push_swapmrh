/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:19:18 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/26 19:19:24 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	putstr_err(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	write(2, s, i);
}

static void	putnbr_err(int n)
{
	char	c;

	if (n >= 10)
		putnbr_err(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

static void	print_disorder_and_strat(t_bench *b)
{
	int	val;

	val = (int)(b->disorder * 10000.0 + 0.5);
	putstr_err("[bench] disorder: ");
	putnbr_err(val / 100);
	write(2, ".", 1);
	if (val % 100 < 10)
		write(2, "0", 1);
	putnbr_err(val % 100);
	putstr_err("%\n[bench] strategy: ");
	if (b->strategy == STRAT_SIMPLE)
		putstr_err("Simple / O(n^2)\n");
	else if (b->strategy == STRAT_MEDIUM)
		putstr_err("Medium / O(n\xe2\x88\x9an)\n");
	else if (b->strategy == STRAT_COMPLEX)
		putstr_err("Complex / O(n log n)\n");
	else if (b->disorder < 0.2)
		putstr_err("Adaptive / O(n^2)\n");
	else if (b->disorder < 0.5)
		putstr_err("Adaptive / O(n\xe2\x88\x9an)\n");
	else
		putstr_err("Adaptive / O(n log n)\n");
}

static void	print_ops_details(t_bench *b)
{
	putstr_err("[bench] sa: ");
	putnbr_err(b->sa);
	putstr_err(" sb: ");
	putnbr_err(b->sb);
	putstr_err(" ss: ");
	putnbr_err(b->ss);
	putstr_err(" pa: ");
	putnbr_err(b->pa);
	putstr_err(" pb: ");
	putnbr_err(b->pb);
	putstr_err("\n[bench] ra: ");
	putnbr_err(b->ra);
	putstr_err(" rb: ");
	putnbr_err(b->rb);
	putstr_err(" rr: ");
	putnbr_err(b->rr);
	putstr_err(" rra: ");
	putnbr_err(b->rra);
	putstr_err(" rrb: ");
	putnbr_err(b->rrb);
	putstr_err(" rrr: ");
	putnbr_err(b->rrr);
	write(2, "\n", 1);
}

void	print_bench(t_bench *b)
{
	int	total;

	if (!b || !b->enabled)
		return ;
	total = b->sa + b->sb + b->ss + b->pa + b->pb
		+ b->ra + b->rb + b->rr + b->rra + b->rrb + b->rrr;
	print_disorder_and_strat(b);
	putstr_err("[bench] total_ops: ");
	putnbr_err(total);
	write(2, "\n", 1);
	print_ops_details(b);
}
