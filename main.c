/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 18:40:09 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/02 19:34:55 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

static int	check_in_argv(char *str)
{
	if (!is_a_valid(str))
	{
		printf("Error");
		return (0);
	}
	if (!check_int_range(str))
	{
		printf("Error");
		return (0);
	}
	return (1);
}

static	int	in_array(char **argv, int *d, int argc)
{
	int	c;
	int	i;

	i = 1;
	c = 0;
	while (i < argc)
	{
		if (!check_in_argv(argv[i]))
			return (0);
		d[c] = ft_atoi(argv[i]);
		i++;
		c++;
	}
	return (1);
}

static	int	seccheck(int a [], int size)
{
	if (check_theduplecates(a, size))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int		*d;
	t_stack		a;
	t_stack		b;
	int		strategy;
	t_bench		bench;

	strategy = SORT_ADAPTIVE;
	if (argc == 1)
		return (0);
	d = malloc((argc - 1) * sizeof(int));
	if (!d)
		return (1);
	if (!in_array(argv, d, argc))
		return (free(d),1);
	if (!seccheck(d, argc - 1))
		return (free(d),1);
	init_stack (&a);
	init_stack (&b);
	if (!build_stack(&a, d, argc - 1))
		return (free(d), 1);
	init_bench(&bench, strategy, &a);
	run_sort(&a, &b, &bench, strategy);
	print_bench(&bench);
	free_stack(&a);
	free_stack(&b);
	free(d);
	return (0);
}
