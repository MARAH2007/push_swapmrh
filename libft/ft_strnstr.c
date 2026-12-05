/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 16:47:57 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/26 13:54:16 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	check_match(const char *big, const char *little,
				size_t start, size_t len)
{
	size_t	m;
	size_t	l;

	m = 1;
	l = start + 1;
	while (little[m] != '\0' && l < len)
	{
		if (big[l] != little[m])
			return (0);
		m++;
		l++;
	}
	if (little[m] == '\0')
		return (1);
	return (0);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (i < len && big[i] != '\0')
	{
		if (big[i] == little[0])
		{
			if (check_match(big, little, i, len))
				return ((char *)&big[i]);
		}
		i++;
	}
	return (NULL);
}
