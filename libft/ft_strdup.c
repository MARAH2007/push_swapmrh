/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 19:12:57 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/23 08:24:50 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	const char	*m;
	size_t		count;
	char		*l;
	size_t		i;

	m = s;
	i = 0;
	count = 0;
	while (m[count] != '\0')
		count ++;
	l = malloc((count + 1) * 1);
	if (l == NULL)
		return (NULL);
	while (i < count + 1)
	{
		l[i] = s[i];
		i ++;
	}
	return (l);
}
