/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 11:16:37 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/27 11:57:19 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*newstring;
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	if (s == NULL)
		return (NULL);
	while (s[count] != '\0')
		count++;
	if (start >= count)
		len = 0;
	if (len > count - start)
		len = count - start;
	newstring = malloc(len + 1 * sizeof(char));
	if (!newstring)
		return (NULL);
	i = 0;
	while (i < len)
	{
		newstring[i] = s[start + i];
		i++;
	}
	newstring[i] = '\0';
	return (newstring);
}
