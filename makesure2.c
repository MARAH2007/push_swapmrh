/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   makesure2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:47:44 by mnazzal           #+#    #+#             */
/*   Updated: 2026/11/11 18:21:47 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include "push_swap.h"

int	check_theduplecates(int num [], int size)
{
	int	i;
	int	m;
	int	j;

	i = 0;
	m = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (num [i] == num [j])
				m++;
			j++;
		}
		i++;
	}
	if (m != 0)
		return (1);
	return (0);
}
