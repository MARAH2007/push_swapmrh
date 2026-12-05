/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 15:17:38 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/26 13:27:59 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				m;
	size_t				i;
	const unsigned char	*p1;
	const unsigned char	*p2;

	m = 0;
	i = 0;
	p1 = s1;
	p2 = s2;
	while (i < n)
	{
		if (p1[i] == p2[i])
			m++;
		if (p1[i] > p2[i])
			return (p1[i] - p2[i]);
		if (p1[i] < p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	if (m == n)
		return (0);
	return (0);
}
