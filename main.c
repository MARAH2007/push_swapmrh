/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 18:40:09 by mnazzal           #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/02 13:22:08 by adalalah         ###   ########.fr       */
=======
/*   Updated: 2026/10/31 17:21:02 by mnazzal          ###   ########.fr       */
>>>>>>> 01b453c (add some fun)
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

static	int	in_array(char *argv, int *d, int argc)
{
	int	c;
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!check_in_argv(argv[i]))
			return (0);
		d[c] = ft_atoi(argv[i]);
		i++;
		c++;
	}
	return(1);
}

int	main(int argc, char **argv)
{
	int		i;
	int		c;
	int		*d;
	int		m;
	int		check;

	i = 1;
	c = 0;
	d = malloc((argc - 1) * sizeof(int));
	if (!d)
		return (1);
	if (argc == 1)
		return (0);
	check = in_array(argv, d, argc);
	if (check == 0)
	{
		free(d)
		return (0);
	}
	free(d);
	return (0);
}
