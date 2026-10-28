/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 18:40:09 by mnazzal           #+#    #+#             */
/*   Updated: 2026/10/28 18:46:39 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int main(int argc , char **argv)
{
	int	i;
	int	c;
	int	*d;

	i = 1;
	c = 0;
	d = malloc(argc - 1);
	while (i < argc)
	{
		d[c] = ft_atoi(*argv);
		i++;
		c++;
	}
	free (d);
}

