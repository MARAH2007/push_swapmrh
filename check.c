/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:10:13 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/02 15:52:34 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_in_argv(char *str ,int count)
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
	count ++;
	return (count);
}

int	in_array(char **argv, int *d, int argc, int count)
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
	count ++;
	return (count);
}

static	int	seccheck(int a [], int size, int count)
{
	if (check_theduplecates(a, size))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	count++;
	return (count);
}

