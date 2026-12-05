/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 15:29:33 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/26 15:56:41 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	char	*newstring;
	size_t	l;

	i = 0;
	l = 0;
	if (!s1 || !s2)
		return (NULL);
	newstring = malloc (ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!newstring)
		return (NULL);
	while ((s1[i]))
	{
		newstring[i] = s1[i];
		i++;
	}
	while (i < ft_strlen(s1) + ft_strlen(s2))
	{
		newstring[i] = s2[l];
		i++;
		l++;
	}
	newstring[i] = '\0';
	return (newstring);
}
