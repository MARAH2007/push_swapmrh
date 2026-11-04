/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   makesure.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:23:02 by adalalah          #+#    #+#             */
/*   Updated: 2026/11/02 13:33:46 by adalalah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
=======
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:47:58 by mnazzal           #+#    #+#             */
/*   Updated: 2026/10/31 13:48:27 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
>>>>>>> 01b453c (add some fun)
int	is_a_valid(char *str)
{
	int	i;

	i = 0;
	if (!str || str[0] == '\0')
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (48 > str[i] || str[i] > 57)
			return (0);
		i++;
	}
	return (1);
}

static int	compare_limit(char *str, char *limit)
{
	int	i;

	i = 0;
	while (str[i] && limit[i])
	{
		if (str[i] > limit[i])
			return (0);
		if (str[i] < limit[i])
			return (1);
		i++;
	}
	return (1);
}

static int	get_number_len(char *str, int i)
{
	int	len;

	len = 0;
	while (str[i + len])
		len++;
	return (len);
}

static char	*get_int_limit(int sign)
{
	if (sign == 1)
		return ("2147483647");
	return ("2147483648");
}

int	check_int_range(char *str)
{
	int		i;
	int		len;
	int		sign;
	char	*limit;

	i = 0;
	len = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] == '0')
		i++;
	len = get_number_len(str, i);
	if (len > 10)
		return (0);
	if (len < 10)
		return (1);
	limit = get_int_limit(sign);
	return (compare_limit(&str[i], limit));
}
