/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 18:40:09 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/02 20:47:16 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	print_error(int *d)
{
	if (d)
		free(d);
	write(2, "Error\n", 6);
	return (1);
}

static void	execute_sort(t_stack *a, t_stack *b, int strat, int bench_on)
{
	t_bench	bench;

	assign(a);
	init_bench(&bench, strat, bench_on, a);
	run_sort(a, b, &bench, strat);
	print_bench(&bench);
	free_stack(a);
	free_stack(b);
}

static int	init_and_run(int *d, int total, int strat, int bench_on)
{
	t_stack	a;
	t_stack	b;

	init_stack(&a);
	init_stack(&b);
	if (!build_stack(&a, d, total))
		return (free(d), 1);
	free(d);
	execute_sort(&a, &b, strat, bench_on);
	return (0);
}

int	main(int argc, char **argv)
{
	int	*d;
	int	strat;
	int	bench_on;
	int	start;
	int	total;

	if (argc == 1 || (argc == 2 && argv[1][0] == '\0'))
		return (0);
	start = parse_flags(argc, argv, &strat, &bench_on);
	if (start < 0)
		return (print_error(NULL));
	total = count_numbers(argc, argv, start);
	if (total < 0)
		return (print_error(NULL));
	if (total == 0)
		return (0);
	d = malloc(total * sizeof(int));
	if (!d)
		return (1);
	if (!parse_numbers(argc, argv, start, d) || check_theduplecates(d, total))
		return (print_error(d));
	return (init_and_run(d, total, strat, bench_on));
}
