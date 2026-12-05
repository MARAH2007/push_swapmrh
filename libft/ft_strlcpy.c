/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 14:44:50 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/26 11:44:25 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t		i;
	size_t		count;
	char		*d;
	const char	*s;

	i = 0;
	count = 0;
	d = dst;
	s = src;
	while (s[i] != '\0')
	{
		count++;
		i++;
	}
	if (size == 0)
		return (count);
	i = 0;
	while (i < size - 1 && src[i] != '\0')
	{
		d[i] = s[i];
		i++;
	}
	d[i] = '\0';
	return (count);
}
