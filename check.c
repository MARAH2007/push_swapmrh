/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:35:27 by adalalah          #+#    #+#             */
/*   Updated: 2026/12/02 20:35:36 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
static int	handle_small(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size == 2)
		sa(a, bench, 1);
	else if (a->size == 3)
		sort_three(a, bench);
	else if (a->size <= 5)
		sort_small(a, b, bench);
	else
		return (0);
	return (1);
}

static int	match_flag(char *arg, int *strat, int *bench_on, int *set)
{
	if (ft_strncmp(arg, "--bench", 8) == 0 && !*bench_on)
		*bench_on = 1;
	else if (ft_strncmp(arg, "--simple", 9) == 0 && !*set)
		*strat = STRAT_SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0 && !*set)
		*strat = STRAT_MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0 && !*set)
		*strat = STRAT_COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0 && !*set)
		*strat = STRAT_ADAPTIVE;
	else
		return (0);
	if (ft_strncmp(arg, "--bench", 8) != 0)
		*set = 1;
	return (1);
}

int	parse_flags(int argc, char **argv, int *strat, int *bench_on)
{
	int	i;
	int	set;

	i = 1;
	set = 0;
	*strat = STRAT_ADAPTIVE;
	*bench_on = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!match_flag(argv[i], strat, bench_on, &set))
			return (-1);
		i++;
	}
	return (i);
}

int	is_sorted(t_stack *a)
{
	t_node	*cur;

	if (!a || a->size < 2)
		return (1);
	cur = a->top;
	while (cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

void	init_bench(t_bench *bench, int strategy, int enabled, t_stack *a)
{
	ft_bzero(bench, sizeof(t_bench));
	bench->enabled = enabled;
	bench->strategy = strategy;
	bench->disorder = compute_disorder(a);
}

void	run_sort(t_stack *a, t_stack *b, t_bench *bench, int strategy)
{
	if (is_sorted(a) || handle_small(a, b, bench))
		return ;
	if (is_sorted(a))
		return ;
	if (strategy == STRAT_ADAPTIVE)
		sort_adaptive(a, b, bench);
	else if (strategy == STRAT_SIMPLE)
		sort_simple(a, b, bench);
	else if (strategy == STRAT_MEDIUM)
		sort_medium(a, b, bench);
	else if (strategy == STRAT_COMPLEX)
		sort_complex(a, b, bench);
}
