/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   makesure2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:47:44 by mnazzal           #+#    #+#             */
/*   Updated: 2026/12/02 20:41:32 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	count_numbers(int argc, char **argv, int start)
{
	char	**split;
	int		total;
	int		i;
	int		j;

	total = 0;
	i = start;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			return (free_split(split), -1);
		j = 0;
		while (split[j])
			j++;
		total += j;
		free_split(split);
		i++;
	}
	return (total);
}

static int	fill_from_split(char **split, int *d, int *k)
{
	int	j;

	j = 0;
	while (split[j])
	{
		if (!is_a_valid(split[j]) || !check_int_range(split[j]))
			return (0);
		d[*k] = ft_atoi(split[j]);
		(*k)++;
		j++;
	}
	return (1);
}

int	parse_numbers(int argc, char **argv, int start, int *d)
{
	char	**split;
	int		i;
	int		k;

	i = start;
	k = 0;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split)
			return (0);
		if (!fill_from_split(split, d, &k))
			return (free_split(split), 0);
		free_split(split);
		i++;
	}
	return (1);
}

int	check_theduplecates(int num[], int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (num[i] == num[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
